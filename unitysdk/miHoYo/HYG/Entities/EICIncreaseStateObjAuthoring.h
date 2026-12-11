#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }

#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GENERATESTATEMACHINEDATA_OFFSET UNITYSDK_OFFSET(0xA562DE0)
#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_DEFAULTSTATETAG_OFFSET UNITYSDK_OFFSET(0xA563930)
#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA562DD0)
#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET UNITYSDK_OFFSET(0xA562DB0)
#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_STATEANIMS_OFFSET UNITYSDK_OFFSET(0xA562DC0)
#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_STATECOUNT_OFFSET UNITYSDK_OFFSET(0xA562DA0)
#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_STATETRANSITIONS_OFFSET UNITYSDK_OFFSET(0xA563920)
#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA563940)
#define MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA562C20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICIncreaseStateObjAuthoring_TypeDefinitionIndex = 25289;

	class EICIncreaseStateObjAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* _stateAnims; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* SimpleTags; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _overrideSlotInteractTag; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* _stateTransitions; // 0x28
		::System::UInt32 testVal; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag _defaultStateTag; // 0x34
		::System::Int32 _stateCount; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Int32 get_StateCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_STATECOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* get_OverrideSlotInteractTag()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* get_StateAnims()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_STATEANIMS_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void GenerateStateMachineData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GENERATESTATEMACHINEDATA_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* get_StateTransitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_STATETRANSITIONS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DefaultStateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_GET_DEFAULTSTATETAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINCREASESTATEOBJAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
