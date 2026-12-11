#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }

#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_DEFAULTSTATETAG_OFFSET UNITYSDK_OFFSET(0x881BCA0)
#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x881BCB0)
#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET UNITYSDK_OFFSET(0x881BE90)
#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_STATEANIMS_OFFSET UNITYSDK_OFFSET(0x881BE80)
#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_STATEENTITYCONFIGS_OFFSET UNITYSDK_OFFSET(0x881BC90)
#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_STATEENTITYMAP_OFFSET UNITYSDK_OFFSET(0x881B7C0)
#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_STATETRANSITIONS_OFFSET UNITYSDK_OFFSET(0x881B7B0)
#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x881BB20)
#define MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x881BCC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICChangeSubEntitiesAuthoring_TypeDefinitionIndex = 19312;

	class EICChangeSubEntitiesAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* _stateTransitions; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _stateEntityConfigs; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _overrideSlotInteractTag; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* SimpleTags; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* _stateAnims; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag _defaultStateTag; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* get_StateTransitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_STATETRANSITIONS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>* get_StateEntityMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_STATEENTITYMAP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_StateEntityConfigs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_STATEENTITYCONFIGS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DefaultStateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_DEFAULTSTATETAG_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* get_StateAnims()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_STATEANIMS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* get_OverrideSlotInteractTag()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHANGESUBENTITIESAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET))(this);
		}
	};
}
