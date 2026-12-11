#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class TextMapContentEffectCfgBase; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECT_HANDLEREPLACE_OFFSET UNITYSDK_OFFSET(0xA7358B0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA7359C0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA735AD0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapContentEffect_TypeDefinitionIndex = 2809;

	class TextMapContentEffect : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::miHoYo::HYG::Localization::TextMapContentEffectCfgBase* cfg; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void HandleReplace(::miHoYo::HYG::Entities::Entity& A650A46A0FDF5836, ::miHoYo::HYG::Entities::Entity& BE5DB489DAB7C31B, ::System::String*& EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity&, ::miHoYo::HYG::Entities::Entity&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECT_HANDLEREPLACE_OFFSET))(this, A650A46A0FDF5836, BE5DB489DAB7C31B, EE7BAD7D08F5004D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
