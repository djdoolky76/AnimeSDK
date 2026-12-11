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

#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_DEFAULTSTATETAG_OFFSET UNITYSDK_OFFSET(0xABDBAE0)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xABDBB00)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET UNITYSDK_OFFSET(0xABDBAF0)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_STATEANIMS_OFFSET UNITYSDK_OFFSET(0xABDBAD0)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_STATETRANSITIONS_OFFSET UNITYSDK_OFFSET(0xABDBAC0)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABDB930)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xABDBB10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICInteractiveFurnitureAuthoring_TypeDefinitionIndex = 4465;

	class EICInteractiveFurnitureAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::UInt32 testVal; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* _stateTransitions; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* _stateAnims; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _overrideSlotInteractTag; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag _defaultStateTag; // 0x30
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* SimpleTags; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag PlayerAnimationTag; // 0x40
		::System::Single ItemAnimationDelay; // 0x44
		::System::Single PlayerAnimationDelay; // 0x48
		::System::Boolean AutoGenerateStatMachineTransitionInteractionType; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* get_StateTransitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_STATETRANSITIONS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* get_StateAnims()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_STATEANIMS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DefaultStateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_DEFAULTSTATETAG_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* get_OverrideSlotInteractTag()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
