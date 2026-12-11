#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class LCSimpleInteractTriggerAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICSIMPLEINTERACTTRIGGERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB7F9130)
#define MIHOYO_HYG_ENTITIES_EICSIMPLEINTERACTTRIGGERAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7F9050)
#define MIHOYO_HYG_ENTITIES_EICSIMPLEINTERACTTRIGGERAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F9140)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSimpleInteractTriggerAuthoring_TypeDefinitionIndex = 8996;

	class EICSimpleInteractTriggerAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring* lcSimpleInteractTriggerAuthoring; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSIMPLEINTERACTTRIGGERAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSIMPLEINTERACTTRIGGERAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSIMPLEINTERACTTRIGGERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
