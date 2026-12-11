#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationDropItemPoint;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshFilter; }

#define SIMULATIONDROPITEM_ADDTORQUEFORCE_OFFSET UNITYSDK_OFFSET(0xCEC8460)
#define SIMULATIONDROPITEM_DRAW_OFFSET UNITYSDK_OFFSET(0xCEC95C0)
#define SIMULATIONDROPITEM_GETPOINTSCENTER_OFFSET UNITYSDK_OFFSET(0xCEC88F0)
#define SIMULATIONDROPITEM_GETROTATECENTER_OFFSET UNITYSDK_OFFSET(0xCEC8740)
#define SIMULATIONDROPITEM_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xCEC8BF0)
#define SIMULATIONDROPITEM_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xCEC8B20)
#define SIMULATIONDROPITEM_INIT_OFFSET UNITYSDK_OFFSET(0xCECA780)
#define SIMULATIONDROPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xCEC8450)

inline static constexpr unsigned int SimulationDropItem_TypeDefinitionIndex = 16662;

class SimulationDropItem : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::SimulationDropItemPoint*>* points; // 0x10
	::UnityEngine::MeshFilter* filter; // 0x18
	::UnityEngine::Vector3 previousPointsCenter; // 0x20
	::System::Single velocityDamping; // 0x2C
	::UnityEngine::Vector3 impulse; // 0x30
	::System::Single groundAccuracy; // 0x3C
	::System::Single bounceTorqueScale; // 0x40
	::UnityEngine::Vector3 torque; // 0x44
	::UnityEngine::Vector3 pointsCenterInertia; // 0x50
	::System::Single angularDamping; // 0x5C
	::System::Single testFloat; // 0x60
	::System::Single impulseScale; // 0x64
	::UnityEngine::Vector3 currentPointsCenter; // 0x68
	::UnityEngine::Vector3 gravity; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEM__CTOR_OFFSET))(this);
	}

	::System::Void AddTorqueForce(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 AA42E5E4C6D1A694)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEM_ADDTORQUEFORCE_OFFSET))(this, AF78CCBDE604A425, AA42E5E4C6D1A694);
	}

	::UnityEngine::Vector3 GetRotateCenter()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEM_GETROTATECENTER_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEM_HANDLEUPDATE_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetPointsCenter()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEM_GETPOINTSCENTER_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEM_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Draw()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEM_DRAW_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEM_INIT_OFFSET))(this);
	}
};
