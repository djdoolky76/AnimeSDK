#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Action.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"

class FCJGEEGPFAC;
class JLPDILLGGLD;
namespace MoleMole { class SharedGameEntity; }
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_STOPEMOTIONEFFECT_GETENTITYISVISIBLE_OFFSET UNITYSDK_OFFSET(0x1D2CA260)
#define MOLEMOLE_STOPEMOTIONEFFECT_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1D2C9D70)
#define MOLEMOLE_STOPEMOTIONEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1D2C9FA0)
#define MOLEMOLE_STOPEMOTIONEFFECT_STOPEMOTIONCLIP_OFFSET UNITYSDK_OFFSET(0x1D2CA0E0)
#define MOLEMOLE_STOPEMOTIONEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2CA400)
#define MOLEMOLE_STOPEMOTIONEFFECT___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1D2CA490)
#define MOLEMOLE_STOPEMOTIONEFFECT___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1D2CA520)

namespace MoleMole
{
	inline static constexpr unsigned int StopEmotionEffect_TypeDefinitionIndex = 45963;

	class StopEmotionEffect : public ::BehaviorDesigner::Runtime::Tasks::Action
	{
	public:
		::FCJGEEGPFAC* _npcCrowdEntityComponent; // 0x58
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0x60
		::JLPDILLGGLD* _characterEmotionComponent; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STOPEMOTIONEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STOPEMOTIONEFFECT_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STOPEMOTIONEFFECT_ONUPDATE_OFFSET))(this);
		}

		::System::Void StopEmotionClip(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_STOPEMOTIONEFFECT_STOPEMOTIONCLIP_OFFSET))(this, entity);
		}

		::System::Boolean GetEntityIsVisible(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_STOPEMOTIONEFFECT_GETENTITYISVISIBLE_OFFSET))(this, entity);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STOPEMOTIONEFFECT___BASE_ONAWAKE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STOPEMOTIONEFFECT___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
