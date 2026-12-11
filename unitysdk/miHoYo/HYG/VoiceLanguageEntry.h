#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_VOICELANGUAGEENTRY_GETDISPLAYNAMEBYUILANGUAGE_OFFSET UNITYSDK_OFFSET(0xC19FBF0)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_GET_USESSTABLEOPTIONID_OFFSET UNITYSDK_OFFSET(0xC1A04C0)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC19FD10)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_INIT_OFFSET UNITYSDK_OFFSET(0xC1A04D0)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_INTERAPPLY_OFFSET UNITYSDK_OFFSET(0xC19FFB0)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xC19FEB0)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xC1A0400)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_ONUILANGUAGECHANGED_OFFSET UNITYSDK_OFFSET(0xC1A02B0)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_REFRESHDISPLAYNAMESFORCURRENTUILANGUAGE_OFFSET UNITYSDK_OFFSET(0xC1A0360)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_REFRESHOPTIONDISPLAYNAMES_OFFSET UNITYSDK_OFFSET(0xC19F970)
#define MIHOYO_HYG_VOICELANGUAGEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC1A0220)
#define MIHOYO_HYG_VOICELANGUAGEENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xC19FEA0)
#define MIHOYO_HYG_VOICELANGUAGEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xC1A0210)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VoiceLanguageEntry_TypeDefinitionIndex = 11835;

	class VoiceLanguageEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		::System::Boolean _hasSubscribedLanguageChange; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshOptionDisplayNames()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_REFRESHOPTIONDISPLAYNAMES_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		static ::System::String* GetDisplayNameByUiLanguage(::Proto::LanguageType F784496CF3DE9C3B)
		{
			return ((::System::String*(*)(::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_GETDISPLAYNAMEBYUILANGUAGE_OFFSET))(F784496CF3DE9C3B);
		}

		::System::Void InterApply(::System::Int32 B30A5DFE3D8C2B3B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_INTERAPPLY_OFFSET))(this, B30A5DFE3D8C2B3B);
		}

		::System::Void OnUiLanguageChanged(::Proto::LanguageType FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_ONUILANGUAGECHANGED_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void RefreshDisplayNamesForCurrentUILanguage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_REFRESHDISPLAYNAMESFORCURRENTUILANGUAGE_OFFSET))(this);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Boolean get_UsesStableOptionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_GET_USESSTABLEOPTIONID_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_INIT_OFFSET))(this);
		}
	};
}
