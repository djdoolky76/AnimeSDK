#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_PREPAARTDEFTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC799920)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_PREPAARTDEFTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794A90)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_PrepAArtDefTag_TypeDefinitionIndex = 14196;

	class TextMapTagUtil_PrepAArtDefTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_PREPAARTDEFTAG__CTOR_OFFSET))(this);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_PREPAARTDEFTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}
	};
}
