#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapTagUtil_TextMapTagBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ADJPOSSTAG_GETREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC7A68B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ADJPOSSTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC794C80)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapTagUtil_AdjPossTag_TypeDefinitionIndex = 14257;

	class TextMapTagUtil_AdjPossTag : public ::miHoYo::HYG::Localization::TextMapTagUtil_TextMapTagBase
	{
	public:
		::System::String* _fem; // 0x10
		::System::String* _masc; // 0x18
		::System::String* _plural; // 0x20

		::System::Void _ctor(::System::String* E85D05DEB7F38194, ::System::String* B4487C55B4A9F14C, ::System::String* A685391513756020)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ADJPOSSTAG__CTOR_OFFSET))(this, E85D05DEB7F38194, B4487C55B4A9F14C, A685391513756020);
		}

		::System::String* GetReplaceStr(::Proto::LanguageType E51124EF3BBC92A7, ::Il2CppArray<::System::String*>* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Proto::LanguageType, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPTAGUTIL_ADJPOSSTAG_GETREPLACESTR_OFFSET))(this, E51124EF3BBC92A7, A1602CC9D020D358);
		}
	};
}
