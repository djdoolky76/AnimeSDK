#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICCROPPANELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8D90F40)
#define MIHOYO_HYG_ENTITIES_EICCROPPANELAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D90E90)
#define MIHOYO_HYG_ENTITIES_EICCROPPANELAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8D90F50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCropPanelAuthoring_TypeDefinitionIndex = 21243;

	class EICCropPanelAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag InteractTag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCROPPANELAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCROPPANELAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCROPPANELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
