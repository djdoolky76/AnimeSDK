#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/BridgeType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICBRIDGEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC36EB90)
#define MIHOYO_HYG_ENTITIES_EICBRIDGEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC36EA90)
#define MIHOYO_HYG_ENTITIES_EICBRIDGEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC36EA80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICBridgeAuthoring_TypeDefinitionIndex = 12395;

	class EICBridgeAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::BridgeType BridgeType; // 0x10
		::System::Boolean AllowBorderCombine; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBRIDGEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBRIDGEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBRIDGEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
