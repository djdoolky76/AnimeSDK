#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio { class PageAudioConfig; }
namespace miHoYo::HYG::Audio { class PageAudioConfigGroup; }

#define MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG_ADDPAGEAUDIOCONFIG_OFFSET UNITYSDK_OFFSET(0x9E54AC0)
#define MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG_GETPAGEAUDIOCONFIG_OFFSET UNITYSDK_OFFSET(0x9E54520)
#define MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x9E54410)
#define MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG_REMOVEPAGEAUDIOCONFIG_OFFSET UNITYSDK_OFFSET(0x9E541C0)
#define MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9E54980)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIPageAudioConfig_TypeDefinitionIndex = 23175;

	class UIPageAudioConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::UIPageAudioConfig** StaticGet__instance()
		{
			return (::miHoYo::HYG::Audio::UIPageAudioConfig**)Il2CppClass::FromTypeDefinitionIndex(UIPageAudioConfig_TypeDefinitionIndex)->GetStaticField(0x9370, 2);
		}
		// static const ::System::String* AssetPath; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::PageAudioConfig*>* pageAudioConfigs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::PageAudioConfigGroup*>* pageAudioConfigGroups; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void RemovePageAudioConfig(::System::String* EE47626BF6E0EF9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG_REMOVEPAGEAUDIOCONFIG_OFFSET))(this, EE47626BF6E0EF9E);
		}

		static ::miHoYo::HYG::Audio::UIPageAudioConfig* get_instance()
		{
			return ((::miHoYo::HYG::Audio::UIPageAudioConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG_GET_INSTANCE_OFFSET))();
		}

		::miHoYo::HYG::Audio::PageAudioConfig* GetPageAudioConfig(::System::String* EE47626BF6E0EF9E)
		{
			return ((::miHoYo::HYG::Audio::PageAudioConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG_GETPAGEAUDIOCONFIG_OFFSET))(this, EE47626BF6E0EF9E);
		}

		::miHoYo::HYG::Audio::PageAudioConfig* AddPageAudioConfig(::System::String* EE47626BF6E0EF9E)
		{
			return ((::miHoYo::HYG::Audio::PageAudioConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPAGEAUDIOCONFIG_ADDPAGEAUDIOCONFIG_OFFSET))(this, EE47626BF6E0EF9E);
		}
	};
}
