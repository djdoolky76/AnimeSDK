#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseEntryOptionData.h"

namespace miHoYo::HYG { template <typename T> class OverrideParameter_1; }
namespace miHoYo::HYG::Localization { class LocalizationPath; }

#define MIHOYO_HYG_LANGUAGEENTRY_LANGUAGEOPTIONDATA_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xD02E450)
#define MIHOYO_HYG_LANGUAGEENTRY_LANGUAGEOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD02DCF0)
#define MIHOYO_HYG_LANGUAGEENTRY_LANGUAGEOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xD02E520)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LanguageEntry_LanguageOptionData_TypeDefinitionIndex = 1772;

	class LanguageEntry_LanguageOptionData : public ::miHoYo::HYG::BaseEntryOptionData
	{
	public:
		::miHoYo::HYG::OverrideParameter_1<::miHoYo::HYG::Localization::LocalizationPath*>* config; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_LANGUAGEOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetStableId(::System::Int32& B9E75BAB144B30D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_LANGUAGEOPTIONDATA_TRYGETSTABLEID_OFFSET))(this, B9E75BAB144B30D6);
		}

		::System::Boolean __iFixBaseProxy_TryGetStableId(::System::Int32& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LANGUAGEENTRY_LANGUAGEOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET))(this, BB578268137759BE);
		}
	};
}
