#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSIMPLEDROPASYNC__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F4F80)

inline static constexpr unsigned int SimulationSimpleDropAsync_TypeDefinitionIndex = 11933;

class SimulationSimpleDropAsync : public ::System::Object
{
public:
	::UnityEngine::Transform* rootTrans; // 0x10
	::System::Action* onComplete; // 0x18
	::UnityEngine::Vector3 fromPos; // 0x20
	::UnityEngine::Vector3 restoreLocalPosition; // 0x2C
	::UnityEngine::Vector3 targetPos; // 0x38
	::UnityEngine::Vector3 impulse; // 0x44
	::System::Single collisionPlane; // 0x50
	::UnityEngine::Vector3 center; // 0x54
	::System::Single impulseDissipate; // 0x60
	::System::UInt32 id; // 0x64
	::System::Boolean controlHorizontalPos; // 0x68
	::System::Boolean replaceRestoreAndFollowPosition; // 0x69
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 followLocalPosition; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSIMPLEDROPASYNC__CTOR_OFFSET))(this);
	}
};
