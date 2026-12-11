#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECTCFGBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBC9B680)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECTCFGBASE_REPLACE_OFFSET UNITYSDK_OFFSET(0xBC9B7E0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECTCFGBASE_SETCONTENT_OFFSET UNITYSDK_OFFSET(0xBC9B720)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECTCFGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xBC9B960)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapContentEffectCfgBase_TypeDefinitionIndex = 10382;

	class TextMapContentEffectCfgBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity caller; // 0x10
		::miHoYo::HYG::Entities::Entity callee; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECTCFGBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECTCFGBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetContent(::miHoYo::HYG::Entities::Entity& A650A46A0FDF5836, ::miHoYo::HYG::Entities::Entity& BE5DB489DAB7C31B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity&, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECTCFGBASE_SETCONTENT_OFFSET))(this, A650A46A0FDF5836, BE5DB489DAB7C31B);
		}

		::System::Void Replace(::System::String* B4BB1059E57E96EC, ::System::String*& EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENTEFFECTCFGBASE_REPLACE_OFFSET))(this, B4BB1059E57E96EC, EE7BAD7D08F5004D);
		}
	};
}
