#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ADJGENDERTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC79A460)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ADJGENDERTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794AA0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_AdjGenderTag_TypeDefinitionIndex = 14200;

	class TextMapTagUtil_AdjGenderTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ADJGENDERTAG__CTOR_OFFSET))(this);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ADJGENDERTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}
	};
}
