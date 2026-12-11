#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolCfg.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_EICTOOLAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x9C17F10)
#define MIHOYO_HYG_ENTITIES_EICTOOLAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C17DF0)
#define MIHOYO_HYG_ENTITIES_EICTOOLAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x9C17F20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICToolAuthoring_TypeDefinitionIndex = 22497;

	class EICToolAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::ToolCfg cfg; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* equippableCondition; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTOOLAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTOOLAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTOOLAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
