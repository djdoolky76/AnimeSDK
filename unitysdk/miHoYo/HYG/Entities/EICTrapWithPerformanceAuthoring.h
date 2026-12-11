#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGridEntityWithPerformanceAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICTRAPWITHPERFORMANCEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8962920)
#define MIHOYO_HYG_ENTITIES_EICTRAPWITHPERFORMANCEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89629D0)
#define MIHOYO_HYG_ENTITIES_EICTRAPWITHPERFORMANCEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8962930)
#define MIHOYO_HYG_ENTITIES_EICTRAPWITHPERFORMANCEAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89629C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTrapWithPerformanceAuthoring_TypeDefinitionIndex = 19903;

	class EICTrapWithPerformanceAuthoring : public ::miHoYo::HYG::Entities::EICGridEntityWithPerformanceAuthoring
	{
	public:
		::System::Byte overlayIDOnBeginPlay; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTRAPWITHPERFORMANCEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTRAPWITHPERFORMANCEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTRAPWITHPERFORMANCEAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTRAPWITHPERFORMANCEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
