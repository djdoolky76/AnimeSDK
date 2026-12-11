#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractivePerformanceObjectAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class RandomStateInfo; }

#define MIHOYO_HYG_ENTITIES_EICGUGUAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC82B8F0)
#define MIHOYO_HYG_ENTITIES_EICGUGUAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC82B980)
#define MIHOYO_HYG_ENTITIES_EICGUGUAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC82B900)
#define MIHOYO_HYG_ENTITIES_EICGUGUAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC82B970)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGuGuAuthoring_TypeDefinitionIndex = 14467;

	class EICGuGuAuthoring : public ::miHoYo::HYG::Entities::EICInteractivePerformanceObjectAuthoring
	{
	public:
		::miHoYo::HYG::Entities::RandomStateInfo* randomState; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGUGUAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGUGUAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGUGUAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGUGUAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
