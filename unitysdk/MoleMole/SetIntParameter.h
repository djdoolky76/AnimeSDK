#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Action.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/MoleMole/AITargetType.h"

class DKDEPLEBEDP;
namespace BehaviorDesigner::Runtime { class SharedInt; }
namespace BehaviorDesigner::Runtime { class SharedString; }
namespace MoleMole { class SharedGameEntity; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections { class IEnumerator; }

#define MOLEMOLE_SETINTPARAMETER_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x18D22FF0)
#define MOLEMOLE_SETINTPARAMETER_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x18D22EA0)
#define MOLEMOLE_SETINTPARAMETER_ONRESET_OFFSET UNITYSDK_OFFSET(0x18D236A0)
#define MOLEMOLE_SETINTPARAMETER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x18D23110)
#define MOLEMOLE_SETINTPARAMETER_RESETVALUE_OFFSET UNITYSDK_OFFSET(0x18D23610)
#define MOLEMOLE_SETINTPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x18D23730)
#define MOLEMOLE_SETINTPARAMETER___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x18D237C0)
#define MOLEMOLE_SETINTPARAMETER___BASE_ONRESET_OFFSET UNITYSDK_OFFSET(0x18D23850)
#define MOLEMOLE_SETINTPARAMETER___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x18D238E0)

namespace MoleMole
{
	inline static constexpr unsigned int SetIntParameter_TypeDefinitionIndex = 72581;

	class SetIntParameter : public ::BehaviorDesigner::Runtime::Tasks::Action
	{
	public:
		::BehaviorDesigner::Runtime::SharedString* CustomKey; // 0x58
		::BehaviorDesigner::Runtime::SharedString* paramaterName; // 0x60
		::MoleMole::Battle::Entity* ownerEntity; // 0x68
		::BehaviorDesigner::Runtime::SharedInt* intValue; // 0x70
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0x78
		::System::Boolean setOnce; // 0x80
		::System::Byte _padding0[0x3];
		::System::Int32 hashID; // 0x84
		::MoleMole::AITargetType TargetType; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER_ONAWAKE_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* GetTargetEntity()
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER_GETTARGETENTITY_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER_ONUPDATE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* ResetValue(::DKDEPLEBEDP* animatorComponent, ::System::Int32 origVale)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::DKDEPLEBEDP*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER_RESETVALUE_OFFSET))(this, animatorComponent, origVale);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER_ONRESET_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER___BASE_ONRESET_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SETINTPARAMETER___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
