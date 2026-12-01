#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/System/ValueTuple_2.h"

#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_NGCLMOIGDIK_COMPARE_OFFSET UNITYSDK_OFFSET(0x88A750)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_NGCLMOIGDIK_GET_MAXPITCH_OFFSET UNITYSDK_OFFSET(0x877500)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_NGCLMOIGDIK_GET_MINPITCH_OFFSET UNITYSDK_OFFSET(0x8774F0)
#define MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_NGCLMOIGDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x877460)

namespace MoleMole::Config::CameraSequence::Utils
{
	inline static constexpr unsigned int FrameOnePointInCorePolicy_ByTrack_NGCLMOIGDIK_TypeDefinitionIndex = 85019;

	struct alignas(4) FrameOnePointInCorePolicy_ByTrack_NGCLMOIGDIK
	{
		::UnityEngine::Quaternion LECEELPPDJA; // 0x10

		::System::Void _ctor(::UnityEngine::Quaternion GPFCLIJHAMB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_NGCLMOIGDIK__CTOR_OFFSET))(this, GPFCLIJHAMB);
		}

		::UnityEngine::Quaternion Compare(::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion> GOGJODBCPHH, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion> LFNGCGMMHGK)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion>, ::System::ValueTuple_2<::System::Boolean, ::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_NGCLMOIGDIK_COMPARE_OFFSET))(this, GOGJODBCPHH, LFNGCGMMHGK);
		}

		::System::Double get_MinPitch()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_NGCLMOIGDIK_GET_MINPITCH_OFFSET))(this);
		}

		::System::Double get_MaxPitch()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CAMERASEQUENCE_UTILS_FRAMEONEPOINTINCOREPOLICY_BYTRACK_NGCLMOIGDIK_GET_MAXPITCH_OFFSET))(this);
		}
	};
}
