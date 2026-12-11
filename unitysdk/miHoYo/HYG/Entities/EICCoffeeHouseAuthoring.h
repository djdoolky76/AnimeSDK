#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }
namespace miHoYo::HYG::EntityInteract { class CoffeeHouseSignboardConfig; }

#define MIHOYO_HYG_ENTITIES_EICCOFFEEHOUSEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC4B5CE0)
#define MIHOYO_HYG_ENTITIES_EICCOFFEEHOUSEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4B5B70)
#define MIHOYO_HYG_ENTITIES_EICCOFFEEHOUSEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC4B5B00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCoffeeHouseAuthoring_TypeDefinitionIndex = 13092;

	class EICCoffeeHouseAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* stateAnims; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* stateTransitions; // 0x18
		::miHoYo::HYG::EntityInteract::CoffeeHouseSignboardConfig* signboardConfig; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x28
		::System::UInt32 performanceId; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag defaultStateTag; // 0x34
		::miHoYo::HYG::GameplayTags::GameplayTag avatarTransportATLTag; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCOFFEEHOUSEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCOFFEEHOUSEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCOFFEEHOUSEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
