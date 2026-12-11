#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_ItAggPossTagBase.h"

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITAGGPOSS4TAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794DF0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_ItAggPoss4Tag_TypeDefinitionIndex = 14226;

	class TextMapTagUtil_ItAggPoss4Tag : public ::miHoYo::HYG::Localization::TextMapTagUtil_ItAggPossTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITAGGPOSS4TAG__CTOR_OFFSET))(this);
		}
	};
}
