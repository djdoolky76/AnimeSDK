#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationDropPoint;
class SimulationSimpleDropAsync;
class SimulationSimpleDropSetting;
namespace UnityEngine { class Transform; }

#define SIMULATIONSIMPLEDROP_DISTANCECONSTRAIN_1_OFFSET UNITYSDK_OFFSET(0x885F220)
#define SIMULATIONSIMPLEDROP_DISTANCECONSTRAIN_OFFSET UNITYSDK_OFFSET(0x885F050)
#define SIMULATIONSIMPLEDROP_SETPOINT_OFFSET UNITYSDK_OFFSET(0x885FE90)
#define SIMULATIONSIMPLEDROP_UPDATEPOINTINERTIA_OFFSET UNITYSDK_OFFSET(0x885FD50)
#define SIMULATIONSIMPLEDROP_UPDATEPOS_OFFSET UNITYSDK_OFFSET(0x885F5D0)
#define SIMULATIONSIMPLEDROP__CTOR_OFFSET UNITYSDK_OFFSET(0x885F040)

inline static constexpr unsigned int SimulationSimpleDrop_TypeDefinitionIndex = 19422;

class SimulationSimpleDrop : public ::System::Object
{
public:
	::SimulationSimpleDropAsync* async; // 0x10
	::UnityEngine::Transform* helperTrans; // 0x18
	::SimulationDropPoint* point0; // 0x20
	::SimulationSimpleDropSetting* setting; // 0x28
	::SimulationDropPoint* point2; // 0x30
	::UnityEngine::Transform* targetTrans; // 0x38
	::SimulationDropPoint* point1; // 0x40
	::System::Boolean disablePoint2Gravity; // 0x48
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 dir01; // 0x4C
	::System::Single length02; // 0x58
	::UnityEngine::Vector3 gravity; // 0x5C
	::System::Single rotateSpeed; // 0x68
	::System::Single length01; // 0x6C
	::System::Single bounce; // 0x70
	::System::Int32 bounceRound; // 0x74
	::System::Single damping; // 0x78
	::UnityEngine::Vector3 rotateAxis; // 0x7C
	::UnityEngine::Vector3 targetPos; // 0x88
	::System::Single timer; // 0x94
	::UnityEngine::Vector3 fromPos; // 0x98
	::System::Single touchDownCount; // 0xA4
	::UnityEngine::Vector3 dir02; // 0xA8
	::System::Single collisionPlane; // 0xB4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLEDROP__CTOR_OFFSET))(this);
	}

	::System::Void DistanceConstrain()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLEDROP_DISTANCECONSTRAIN_OFFSET))(this);
	}

	::System::Void UpdatePos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLEDROP_UPDATEPOS_OFFSET))(this);
	}

	::System::Void SetPoint(::SimulationDropPoint* FF385C07574836AD, ::SimulationDropPoint* BD9A056EB1558CB0, ::SimulationDropPoint* E4D70AB4AC3E401A)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationDropPoint*, ::SimulationDropPoint*, ::SimulationDropPoint*))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLEDROP_SETPOINT_OFFSET))(this, FF385C07574836AD, BD9A056EB1558CB0, E4D70AB4AC3E401A);
	}

	::System::Void DistanceConstrain_1(::SimulationDropPoint* F601CD5CD350D3E1, ::SimulationDropPoint* A2835744A4F7A8BD, ::System::Single A766843D968F3F74)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationDropPoint*, ::SimulationDropPoint*, ::System::Single))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLEDROP_DISTANCECONSTRAIN_1_OFFSET))(this, F601CD5CD350D3E1, A2835744A4F7A8BD, A766843D968F3F74);
	}

	::System::Void UpdatePointInertia(::SimulationDropPoint* F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationDropPoint*))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLEDROP_UPDATEPOINTINERTIA_OFFSET))(this, F9EF1CDB5AE4F0DF);
	}
};
