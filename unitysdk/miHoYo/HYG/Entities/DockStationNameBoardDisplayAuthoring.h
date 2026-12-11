#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Entities { class DockStationNameBoardSurfaceAuthoring; }

#define MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDDISPLAYAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0EE8A0)
#define MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDDISPLAYAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EE9B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DockStationNameBoardDisplayAuthoring_TypeDefinitionIndex = 6292;

	class DockStationNameBoardDisplayAuthoring : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::DockStationNameBoardSurfaceAuthoring* TitleSurface; // 0x10
		::miHoYo::HYG::Entities::DockStationNameBoardSurfaceAuthoring* IconSurface; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDDISPLAYAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DOCKSTATIONNAMEBOARDDISPLAYAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
