#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseEntryOptionData.h"

namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class OverrideParameter_1; }
namespace miHoYo::HYG::Localization { class VoiceLocalizationPath; }

#define MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA_GETDESCNAME_OFFSET UNITYSDK_OFFSET(0xC1A0970)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xC1A0B20)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC1A0900)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA___IFIXBASEPROXY_GETDESCNAME_OFFSET UNITYSDK_OFFSET(0xC1A0BF0)
#define MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xC1A0C00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VoiceLanguageEntry_VoiceLanguageOptionData_TypeDefinitionIndex = 11834;

	class VoiceLanguageEntry_VoiceLanguageOptionData : public ::miHoYo::HYG::BaseEntryOptionData
	{
	public:
		::miHoYo::HYG::OverrideParameter_1<::miHoYo::HYG::Localization::VoiceLocalizationPath*>* config; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::String* GetDescName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA_GETDESCNAME_OFFSET))(this);
		}

		::System::Boolean TryGetStableId(::System::Int32& B9E75BAB144B30D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA_TRYGETSTABLEID_OFFSET))(this, B9E75BAB144B30D6);
		}

		::System::String* __iFixBaseProxy_GetDescName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA___IFIXBASEPROXY_GETDESCNAME_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_TryGetStableId(::System::Int32& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VOICELANGUAGEENTRY_VOICELANGUAGEOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET))(this, BB578268137759BE);
		}
	};
}
