#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SelectorItem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_TEXTMAPCONTENTSELECTORITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1FED30)
#define MIHOYO_HYG_TEXTMAPCONTENTSELECTORITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FECE0)
#define MIHOYO_HYG_TEXTMAPCONTENTSELECTORITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1FECD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TextMapContentSelectorItem_TypeDefinitionIndex = 11965;

	class TextMapContentSelectorItem : public ::miHoYo::HYG::SelectorItem
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* content; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTMAPCONTENTSELECTORITEM__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTMAPCONTENTSELECTORITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTMAPCONTENTSELECTORITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
