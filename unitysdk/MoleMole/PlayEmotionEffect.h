#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Action.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"

class FCJGEEGPFAC;
class JLPDILLGGLD;
namespace MoleMole { class SharedGameEntity; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MOLEMOLE_PLAYEMOTIONEFFECT_GETENTITYISVISIBLE_OFFSET UNITYSDK_OFFSET(0x13480B20)
#define MOLEMOLE_PLAYEMOTIONEFFECT_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x134806F0)
#define MOLEMOLE_PLAYEMOTIONEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13480920)
#define MOLEMOLE_PLAYEMOTIONEFFECT_POSTFACIALBUBBLE_OFFSET UNITYSDK_OFFSET(0x13480A60)
#define MOLEMOLE_PLAYEMOTIONEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x13480CC0)
#define MOLEMOLE_PLAYEMOTIONEFFECT___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13480D50)
#define MOLEMOLE_PLAYEMOTIONEFFECT___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13480DE0)

namespace MoleMole
{
	inline static constexpr unsigned int PlayEmotionEffect_TypeDefinitionIndex = 59090;

	class PlayEmotionEffect : public ::BehaviorDesigner::Runtime::Tasks::Action
	{
	public:
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0x58
		::FCJGEEGPFAC* _npcCrowdEntityComponent; // 0x60
		::System::String* FacialBubbleKey; // 0x68
		::JLPDILLGGLD* _characterEmotionComponent; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PLAYEMOTIONEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PLAYEMOTIONEFFECT_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PLAYEMOTIONEFFECT_ONUPDATE_OFFSET))(this);
		}

		::System::Void PostFacialBubble(::MoleMole::Battle::Entity* entity, ::System::String* facialBubbleKey)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_PLAYEMOTIONEFFECT_POSTFACIALBUBBLE_OFFSET))(this, entity, facialBubbleKey);
		}

		::System::Boolean GetEntityIsVisible(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_PLAYEMOTIONEFFECT_GETENTITYISVISIBLE_OFFSET))(this, entity);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PLAYEMOTIONEFFECT___BASE_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PLAYEMOTIONEFFECT___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
