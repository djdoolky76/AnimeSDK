#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_ItAggPossTagBase.h"

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITAGGPOSS2TAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794D90)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_ItAggPoss2Tag_TypeDefinitionIndex = 14224;

	class TextMapTagUtil_ItAggPoss2Tag : public ::miHoYo::HYG::Localization::TextMapTagUtil_ItAggPossTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITAGGPOSS2TAG__CTOR_OFFSET))(this);
		}
	};
}
