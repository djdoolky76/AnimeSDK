#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICMAINLANDSTATIONAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB4BA520)
#define MIHOYO_HYG_ENTITIES_EICMAINLANDSTATIONAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4BA530)
#define MIHOYO_HYG_ENTITIES_EICMAINLANDSTATIONAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB4BA600)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICMainLandStationAuthoring_TypeDefinitionIndex = 7594;

	class EICMainLandStationAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::UnityEngine::Bounds MoveBorderClearBounds; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICMAINLANDSTATIONAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICMAINLANDSTATIONAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICMAINLANDSTATIONAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
