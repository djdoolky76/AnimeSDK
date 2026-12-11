#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICGRIDWATERPLATFORMAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA8FE440)
#define MIHOYO_HYG_ENTITIES_EICGRIDWATERPLATFORMAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8FE3A0)
#define MIHOYO_HYG_ENTITIES_EICGRIDWATERPLATFORMAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA8FE390)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGridWaterPlatformAuthoring_TypeDefinitionIndex = 3559;

	class EICGridWaterPlatformAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDWATERPLATFORMAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDWATERPLATFORMAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDWATERPLATFORMAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
