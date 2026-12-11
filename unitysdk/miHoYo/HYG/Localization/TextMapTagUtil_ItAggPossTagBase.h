#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITAGGPOSSTAGBASE_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC7A0580)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITAGGPOSSTAGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC7A0560)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_ItAggPossTagBase_TypeDefinitionIndex = 14222;

	class TextMapTagUtil_ItAggPossTagBase : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::String* _fSg; // 0x10
		::System::String* _mPl; // 0x18
		::System::String* _fPl; // 0x20
		::System::String* _mSg; // 0x28

		::System::Void _ctor(::System::String* A73EC9FD201C32F5, ::System::String* F53D17CE4633EC06, ::System::String* B590C9E788459243, ::System::String* A8401B99704D0BA2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITAGGPOSSTAGBASE__CTOR_OFFSET))(this, A73EC9FD201C32F5, F53D17CE4633EC06, B590C9E788459243, A8401B99704D0BA2);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ITAGGPOSSTAGBASE_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}
	};
}
