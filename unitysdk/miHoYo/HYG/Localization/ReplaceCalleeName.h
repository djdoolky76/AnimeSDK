#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapContentEffectCfgBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_REPLACECALLEENAME_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC2231C0)
#define MIHOYO_HYG_LOCALIZATION_REPLACECALLEENAME__CTOR_OFFSET UNITYSDK_OFFSET(0xC2231B0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int ReplaceCalleeName_TypeDefinitionIndex = 12011;

	class ReplaceCalleeName : public ::miHoYo::HYG::Localization::TextMapContentEffectCfgBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_REPLACECALLEENAME__CTOR_OFFSET))(this);
		}

		::System::String* PrepareReplaceStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_REPLACECALLEENAME_PREPAREREPLACESTR_OFFSET))(this);
		}
	};
}
