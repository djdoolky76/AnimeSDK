#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOITEM_COMPUTEID_OFFSET UNITYSDK_OFFSET(0xC9B7950)
#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOITEM_GETCOMBINENAME_OFFSET UNITYSDK_OFFSET(0xC9B7A30)
#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOITEM_SETGROUPNAME_OFFSET UNITYSDK_OFFSET(0xC9B77D0)
#define MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B7B10)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int UnionAudioConfig_UnionAudioItem_TypeDefinitionIndex = 15131;

	class UnionAudioConfig_UnionAudioItem : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::UInt32 hashId; // 0x18
		::System::UInt32 wEvent; // 0x1C
		::System::String* des; // 0x20
		::System::String* _groupName; // 0x28
		::System::UInt32 switchGroup; // 0x30
		::System::UInt32 sw; // 0x34
		::System::Collections::Generic::List_1<::System::Object*>* itemIds; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOITEM__CTOR_OFFSET))(this);
		}

		::System::Void SetGroupName(::System::String* B997DA9B9A046EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOITEM_SETGROUPNAME_OFFSET))(this, B997DA9B9A046EE9);
		}

		::System::Void ComputeId()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOITEM_COMPUTEID_OFFSET))(this);
		}

		::System::String* GetCombineName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_UNIONAUDIOCONFIG_UNIONAUDIOITEM_GETCOMBINENAME_OFFSET))(this);
		}
	};
}
