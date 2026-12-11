#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREWITHADAPTIVEMODELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xAF73D20)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREWITHADAPTIVEMODELAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF73C60)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREWITHADAPTIVEMODELAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xAF73D40)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREWITHADAPTIVEMODELAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF73D30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICInteractiveFurnitureWithAdaptiveModelAuthoring_TypeDefinitionIndex = 5628;

	class EICInteractiveFurnitureWithAdaptiveModelAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::Single ObstaclePaddingAgentRadiusScale; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREWITHADAPTIVEMODELAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREWITHADAPTIVEMODELAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREWITHADAPTIVEMODELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREWITHADAPTIVEMODELAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
