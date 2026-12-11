#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOGROUP_ONVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xC9B7690)
#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B7930)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int UnionAudioConfig_UnionAudioGroup_TypeDefinitionIndex = 15129;

	class UnionAudioConfig_UnionAudioGroup : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* des; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* items; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOGROUP__CTOR_OFFSET))(this);
		}

		::System::Void OnValueChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOGROUP_ONVALUECHANGE_OFFSET))(this);
		}
	};
}
