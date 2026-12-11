#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GLOBALVOLUMEPOSTPROCESSDEBUGTOOL_ONOVERRIDEENABLEDCHANGE_OFFSET UNITYSDK_OFFSET(0xCEAF930)
#define MIHOYO_HYG_GLOBALVOLUMEPOSTPROCESSDEBUGTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCEAF880)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalVolumePostProcessDebugTool_TypeDefinitionIndex = 16610;

	class GlobalVolumePostProcessDebugTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean bPPGlobalVolumeOverrideEnabled; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* VolumeProfiles; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALVOLUMEPOSTPROCESSDEBUGTOOL__CTOR_OFFSET))(this);
		}

		::System::Void OnOverrideEnabledChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALVOLUMEPOSTPROCESSDEBUGTOOL_ONOVERRIDEENABLEDCHANGE_OFFSET))(this);
		}
	};
}
