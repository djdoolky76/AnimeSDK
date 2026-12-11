#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }

#define MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_GET_DEFAULTSTATETAG_OFFSET UNITYSDK_OFFSET(0x98A5740)
#define MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x98A5760)
#define MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_GET_STATEANIMS_OFFSET UNITYSDK_OFFSET(0x98A5750)
#define MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_GET_STATETRANSITIONS_OFFSET UNITYSDK_OFFSET(0x98A55D0)
#define MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98A5770)
#define MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x98A55E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICAutomaticDoorAuthoring_TypeDefinitionIndex = 21998;

	class EICAutomaticDoorAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* SocketName; // 0x10
		::System::String* ColliderSocketName; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* _stateAnims; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* _stateTransitions; // 0x28
		::UnityEngine::Vector3 ColliderSize; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag _defaultStateTag; // 0x3C
		::UnityEngine::Vector3 TriggerSize; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* get_StateTransitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_GET_STATETRANSITIONS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DefaultStateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_GET_DEFAULTSTATETAG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* get_StateAnims()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_GET_STATEANIMS_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICAUTOMATICDOORAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
