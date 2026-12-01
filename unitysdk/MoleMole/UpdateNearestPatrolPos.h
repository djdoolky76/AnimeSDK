#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/Action.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;
class OCGIAONBGKC;
namespace BehaviorDesigner::Runtime { class SharedString; }
namespace BehaviorDesigner::Runtime { class SharedVector3; }
namespace MoleMole { class SharedGameEntity; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPatrolPointSet; }
namespace System { class String; }

#define MOLEMOLE_UPDATENEARESTPATROLPOS_GETNEARESTPOINTPOSITION_OFFSET UNITYSDK_OFFSET(0x12DCBBD0)
#define MOLEMOLE_UPDATENEARESTPATROLPOS_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12DCB800)
#define MOLEMOLE_UPDATENEARESTPATROLPOS_ONRESET_OFFSET UNITYSDK_OFFSET(0x12DCC170)
#define MOLEMOLE_UPDATENEARESTPATROLPOS_ONSTART_OFFSET UNITYSDK_OFFSET(0x12DCBA30)
#define MOLEMOLE_UPDATENEARESTPATROLPOS_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x12DCC000)
#define MOLEMOLE_UPDATENEARESTPATROLPOS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12DCC050)
#define MOLEMOLE_UPDATENEARESTPATROLPOS__CTOR_OFFSET UNITYSDK_OFFSET(0x12DCC1F0)
#define MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x12DCC280)
#define MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_ONRESET_OFFSET UNITYSDK_OFFSET(0x12DCC310)
#define MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_ONSTART_OFFSET UNITYSDK_OFFSET(0x12DCC3A0)
#define MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x12DCC430)
#define MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12DCC4C0)

namespace MoleMole
{
	inline static constexpr unsigned int UpdateNearestPatrolPos_TypeDefinitionIndex = 48073;

	class UpdateNearestPatrolPos : public ::BehaviorDesigner::Runtime::Tasks::Action
	{
	public:
		::OCGIAONBGKC* patrolMoveComponent; // 0x58
		::MoleMole::Battle::Entity* ownerEntity; // 0x60
		::BehaviorDesigner::Runtime::SharedVector3* NearestPatrolPos; // 0x68
		::NPMDJLIFFLE* modelComponent; // 0x70
		::BehaviorDesigner::Runtime::SharedString* WayPathName; // 0x78
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0x80
		::System::Boolean _done; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS_ONSTART_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetNearestPointPosition(::MoleMole::Config::ConfigPatrolPointSet* pointSet)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::Config::ConfigPatrolPointSet*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS_GETNEARESTPOINTPOSITION_OFFSET))(this, pointSet);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS_ONUPDATE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS_TOSTRING_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS_ONRESET_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_ONRESET_OFFSET))(this);
		}

		::System::Void __base_OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_ONSTART_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::String* __base_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATENEARESTPATROLPOS___BASE_TOSTRING_OFFSET))(this);
		}
	};
}
