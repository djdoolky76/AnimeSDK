#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Jobs/LowLevel/Unsafe/ScheduleMode.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

#define UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_JOBSCHEDULEPARAMETERS__CTOR_OFFSET UNITYSDK_OFFSET(0x1505B270)

namespace Unity::Jobs::LowLevel::Unsafe
{
	inline static constexpr unsigned int JobsUtility_JobScheduleParameters_TypeDefinitionIndex = 52260;

	struct alignas(4) JobsUtility_JobScheduleParameters
	{
		::Unity::Jobs::JobHandle Dependency; // 0x10
		::System::Int32 ScheduleMode; // 0x20
		::System::Byte _padding0[0x4];
		::System::IntPtr ReflectionData; // 0x28
		::System::IntPtr JobDataPtr; // 0x30

		::System::Void _ctor(::PVOID AD8F254D934B678A, ::System::IntPtr E5DFD9405A13F309, ::Unity::Jobs::JobHandle BBA416BE745FEA43, ::Unity::Jobs::LowLevel::Unsafe::ScheduleMode BEB4742037CC564F)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::System::IntPtr, ::Unity::Jobs::JobHandle, ::Unity::Jobs::LowLevel::Unsafe::ScheduleMode))((::PBYTE)hIl2Cpp + UNITY_JOBS_LOWLEVEL_UNSAFE_JOBSUTILITY_JOBSCHEDULEPARAMETERS__CTOR_OFFSET))(this, AD8F254D934B678A, E5DFD9405A13F309, BBA416BE745FEA43, BEB4742037CC564F);
		}
	};
}
