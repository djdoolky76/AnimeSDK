#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SelectorIdType.h"
#include "unitysdk/miHoYo/HYG/SelectorItem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class ConditionalId; }

#define MIHOYO_HYG_IDSELECTORITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFC26A0)
#define MIHOYO_HYG_IDSELECTORITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC27C0)
#define MIHOYO_HYG_IDSELECTORITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFC28A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IdSelectorItem_TypeDefinitionIndex = 5749;

	class IdSelectorItem : public ::miHoYo::HYG::SelectorItem
	{
	public:
		::Il2CppArray<::miHoYo::HYG::ConditionalId*>* conditionalIds; // 0x48
		::miHoYo::HYG::SelectorIdType idType; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTORITEM__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTORITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTORITEM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
