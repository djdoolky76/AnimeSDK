#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GENDERTAG_GETNPCGENDER_OFFSET UNITYSDK_OFFSET(0xC79B870)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GENDERTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC79BEE0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GENDERTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794AD0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_GenderTag_TypeDefinitionIndex = 14205;

	class TextMapTagUtil_GenderTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::String* male; // 0x10
		::System::String* female; // 0x18

		::System::Void _ctor(::System::String* E628C2CD003F8EFB, ::System::String* E80F9073F6205EB5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GENDERTAG__CTOR_OFFSET))(this, E628C2CD003F8EFB, E80F9073F6205EB5);
		}

		static ::System::String* GetNpcGender(::System::String* F021CE3C1D8C05D8)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GENDERTAG_GETNPCGENDER_OFFSET))(F021CE3C1D8C05D8);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_GENDERTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}
	};
}
