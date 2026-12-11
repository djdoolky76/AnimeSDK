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

#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_DEFAULTSTATETAG_OFFSET UNITYSDK_OFFSET(0x9E28F80)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x9E28F90)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET UNITYSDK_OFFSET(0x9E28F60)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_STATEANIMS_OFFSET UNITYSDK_OFFSET(0x9E28F70)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_STATETRANSITIONS_OFFSET UNITYSDK_OFFSET(0x9E28FA0)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E28C50)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x9E28DE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICInteractiveFurnitureBlindBoxAuthoring_TypeDefinitionIndex = 23086;

	class EICInteractiveFurnitureBlindBoxAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* _stateAnims; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _overrideSlotInteractTag; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* SimpleTags; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* _stateTransitions; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag PlayerAnimationTag; // 0x30
		::System::Single ItemAnimationDelay; // 0x34
		::miHoYo::HYG::GameplayTags::GameplayTag _defaultStateTag; // 0x38
		::System::Boolean AutoGenerateStatMachineTransitionInteractionType; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt32 testVal; // 0x40
		::System::Single PlayerAnimationDelay; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* get_OverrideSlotInteractTag()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* get_StateAnims()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_STATEANIMS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DefaultStateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_DEFAULTSTATETAG_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* get_StateTransitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREBLINDBOXAUTHORING_GET_STATETRANSITIONS_OFFSET))(this);
		}
	};
}
