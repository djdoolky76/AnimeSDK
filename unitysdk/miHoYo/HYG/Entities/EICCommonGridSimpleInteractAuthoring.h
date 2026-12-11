#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class LCSimpleInteractTriggerAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICCOMMONGRIDSIMPLEINTERACTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA9F7C90)
#define MIHOYO_HYG_ENTITIES_EICCOMMONGRIDSIMPLEINTERACTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9F7BA0)
#define MIHOYO_HYG_ENTITIES_EICCOMMONGRIDSIMPLEINTERACTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F7C80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCommonGridSimpleInteractAuthoring_TypeDefinitionIndex = 538;

	class EICCommonGridSimpleInteractAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring* lcSimpleInteractTriggerAuthoring; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCOMMONGRIDSIMPLEINTERACTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCOMMONGRIDSIMPLEINTERACTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCOMMONGRIDSIMPLEINTERACTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
