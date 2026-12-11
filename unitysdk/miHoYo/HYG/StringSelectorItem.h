#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SelectorItem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define MIHOYO_HYG_STRINGSELECTORITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0C2CF0)
#define MIHOYO_HYG_STRINGSELECTORITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xA0C2E10)
#define MIHOYO_HYG_STRINGSELECTORITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0C2CE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StringSelectorItem_TypeDefinitionIndex = 2654;

	class StringSelectorItem : public ::miHoYo::HYG::SelectorItem
	{
	public:
		::System::String* content; // 0x48
		::miHoYo::HYG::Localization::LocalizationString* content_l10n; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STRINGSELECTORITEM__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STRINGSELECTORITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STRINGSELECTORITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
