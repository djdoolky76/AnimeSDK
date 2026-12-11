#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class MarketCropExhibitionBoardDisplayAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICGELIANMARKETCROPEXHIBITIONBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA5732B0)
#define MIHOYO_HYG_ENTITIES_EICGELIANMARKETCROPEXHIBITIONBOARDAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA573160)
#define MIHOYO_HYG_ENTITIES_EICGELIANMARKETCROPEXHIBITIONBOARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA573260)
#define MIHOYO_HYG_ENTITIES_EICGELIANMARKETCROPEXHIBITIONBOARDAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA5732C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGelianMarketCropExhibitionBoardAuthoring_TypeDefinitionIndex = 25358;

	class EICGelianMarketCropExhibitionBoardAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::MarketCropExhibitionBoardDisplayAuthoring* Display; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANMARKETCROPEXHIBITIONBOARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANMARKETCROPEXHIBITIONBOARDAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANMARKETCROPEXHIBITIONBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANMARKETCROPEXHIBITIONBOARDAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
