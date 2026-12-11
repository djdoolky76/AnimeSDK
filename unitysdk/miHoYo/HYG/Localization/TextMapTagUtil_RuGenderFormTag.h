#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_RUGENDERFORMTAG_GETITEMGENDER_OFFSET UNITYSDK_OFFSET(0xC79B640)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_RUGENDERFORMTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC79B0B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_RUGENDERFORMTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794AF0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_RuGenderFormTag_TypeDefinitionIndex = 14204;

	class TextMapTagUtil_RuGenderFormTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_RUGENDERFORMTAG__CTOR_OFFSET))(this);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_RUGENDERFORMTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}

		static ::System::String* GetItemGender(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_RUGENDERFORMTAG_GETITEMGENDER_OFFSET))(BFADF3D8BE4A3DE6);
		}
	};
}
