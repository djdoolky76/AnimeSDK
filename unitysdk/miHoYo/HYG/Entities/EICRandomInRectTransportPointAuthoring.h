#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICRANDOMINRECTTRANSPORTPOINTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x9F4DA20)
#define MIHOYO_HYG_ENTITIES_EICRANDOMINRECTTRANSPORTPOINTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4DA40)
#define MIHOYO_HYG_ENTITIES_EICRANDOMINRECTTRANSPORTPOINTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4DA30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICRandomInRectTransportPointAuthoring_TypeDefinitionIndex = 23483;

	class EICRandomInRectTransportPointAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::UnityEngine::Vector2 randomSize; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRANDOMINRECTTRANSPORTPOINTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRANDOMINRECTTRANSPORTPOINTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICRANDOMINRECTTRANSPORTPOINTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
