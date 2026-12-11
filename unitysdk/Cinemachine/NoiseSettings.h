#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/SignalSourceAsset.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define CINEMACHINE_NOISESETTINGS_GETCOMBINEDFILTERRESULTS_OFFSET UNITYSDK_OFFSET(0xD8A8DE0)
#define CINEMACHINE_NOISESETTINGS_GETSIGNAL_OFFSET UNITYSDK_OFFSET(0xD8A9070)
#define CINEMACHINE_NOISESETTINGS_GET_SIGNALDURATION_OFFSET UNITYSDK_OFFSET(0xD8A94B0)
#define CINEMACHINE_NOISESETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD8A9600)

namespace Cinemachine
{
	inline static constexpr unsigned int NoiseSettings_TypeDefinitionIndex = 57167;

	class NoiseSettings : public ::Cinemachine::SignalSourceAsset
	{
	public:
		::Il2CppArray<::System::Object*>* PositionNoise; // 0x18
		::Il2CppArray<::System::Object*>* OrientationNoise; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_NOISESETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void GetSignal(::System::Single E4780561C6B7687F, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + CINEMACHINE_NOISESETTINGS_GETSIGNAL_OFFSET))(this, E4780561C6B7687F, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Single get_SignalDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_NOISESETTINGS_GET_SIGNALDURATION_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetCombinedFilterResults(::Il2CppArray<::System::Object*>* B9A5985212B30698, ::System::Single E593720934ACDA9A, ::UnityEngine::Vector3 F4C36C252DF24531)
		{
			return ((::UnityEngine::Vector3(*)(::Il2CppArray<::System::Object*>*, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_NOISESETTINGS_GETCOMBINEDFILTERRESULTS_OFFSET))(B9A5985212B30698, E593720934ACDA9A, F4C36C252DF24531);
		}
	};
}
