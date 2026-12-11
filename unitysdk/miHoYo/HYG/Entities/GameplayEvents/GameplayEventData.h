#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A8C5A066B56287B4.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_COPY_OFFSET UNITYSDK_OFFSET(0xA665EF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_BEHAVIOUREXTRA_OFFSET UNITYSDK_OFFSET(0xA6660A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xA665EE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_EVENTTAG_OFFSET UNITYSDK_OFFSET(0xA665ED0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_INSTIGATOR_OFFSET UNITYSDK_OFFSET(0xA666050)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xA666070)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xA666060)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA666010)

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int GameplayEventData_TypeDefinitionIndex = 25513;

	struct alignas(8) GameplayEventData
	{
		::miHoYo::HYG::GameplayTags::GameplayTag _eventTag; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _instigator; // 0x18
		::miHoYo::HYG::Entities::Entity _target; // 0x28
		::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* _customData; // 0x38
		::A8C5A066B56287B4 _behaviourExtra; // 0x40

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::miHoYo::HYG::Entities::Entity A89CA72C870E3783, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7, ::A8C5A066B56287B4 EA9053334EFF1D2C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*, ::A8C5A066B56287B4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA__CTOR_OFFSET))(this, F4C97698A8FFE5EC, A89CA72C870E3783, A729875DF9D84702, ACA4591CC6B084D7, EA9053334EFF1D2C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_EventTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_EVENTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* get_CustomData()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_CUSTOMDATA_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData Copy()
		{
			return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_COPY_OFFSET))(this);
		}
		*/

		::miHoYo::HYG::Entities::Entity get_Instigator()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_INSTIGATOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_Target()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_TARGET_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_ISVALID_OFFSET))(this);
		}

		::A8C5A066B56287B4 get_BehaviourExtra()
		{
			return ((::A8C5A066B56287B4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYEVENTS_GAMEPLAYEVENTDATA_GET_BEHAVIOUREXTRA_OFFSET))(this);
		}
	};
}
