#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_BEORPRONOUNTYPEATAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC799F40)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_BEORPRONOUNTYPEATAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794A10)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_BeOrPronounTypeATag_TypeDefinitionIndex = 14198;

	class TextMapTagUtil_BeOrPronounTypeATag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::String* single; // 0x10
		::System::String* plural; // 0x18

		::System::Void _ctor(::System::String* F47FF0261AB54DC6, ::System::String* A685391513756020)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_BEORPRONOUNTYPEATAG__CTOR_OFFSET))(this, F47FF0261AB54DC6, A685391513756020);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_BEORPRONOUNTYPEATAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}
	};
}
