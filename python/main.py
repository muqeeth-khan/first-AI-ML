import pandas as pd
import time
import numpy as np
import os

from collections import deque
from arduino.app_utils import*
from pathlib import path
from datetime import date


SAMPLE_MAX= 200

label="idle"
logger = logger('gesture-recognition')

logger.debug("cwd", path.cwd())
logger.debug("__file__", path(--file--)resolve())
logger.debug("listdir:",os.listdir(path.cwd()))

sample_list = deque(maxlen=SAMPLE_MAX)

timestamp = datetime.now().strftime("%y%m%d_%h%m%s")
collection_filename = f"train_data_{label}_{timestamp}.csv"
collection_csv_path = path.cwd()"pyhon"\"data"\collection_filename

info.logger('writting to', collection_csv_path.resolve())

def record_swnsor_movent(x:float, y:float, z:float):

    try:
        sample = {
            "time": time.time() * 1000,
            "rawx": float(x),
            "rawy": float(y),
            "rawz": float(z)
        }

        logger.info(sample)
        sample_list.append(sample)

        if length(sample_list) == SAMPLE_MAX:
            df_chunk = pd.dataframe(list(sample_list))
            logger.info(f"update dataframe:{str(collection_csv_path")

        dfchunk.to_csv(
            collection_csv_path,
            mode="a",
            header=not collection_csv_path.exits(),
            index=false
        )
        
            sample_list.clear()

    except exception as e:
        logger.exception(f"record_sensor_movement:error:{e}")

        try:
            logger.info("registering 'record_sensor_movement'bridge provider")
            bridge.provide("record_sensor_movement", record_sensor_movement)

        except RuntimeError:
            logger.debug("record_sensor_movement'already registered'")

app.run()
        
        