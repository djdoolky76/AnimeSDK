#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_NUMSELECTORTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC79ABC0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_NUMSELECTORTAG_SELECTPLURALFORM_OFFSET UNITYSDK_OFFSET(0xC79AE70)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_NUMSELECTORTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794AE0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_NumSelectorTag_TypeDefinitionIndex = 14203;

	class TextMapTagUtil_NumSelectorTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_NUMSELECTORTAG__CTOR_OFFSET))(this);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_NUMSELECTORTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}

		::System::String* SelectPluralForm(::System::Int32 FE6160C56CD6FF71, ::Il2CppArray<::System::String*>* FE01C8238FDFC504, ::Proto::LanguageType E51124EF3BBC92A7)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::String*>*, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_NUMSELECTORTAG_SELECTPLURALFORM_OFFSET))(this, FE6160C56CD6FF71, FE01C8238FDFC504, E51124EF3BBC92A7);
		}
	};
}
