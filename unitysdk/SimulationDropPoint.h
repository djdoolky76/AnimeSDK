#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationSimpleDrop;
namespace System { template <typename T1, typename T2> class Action_2; }

#define SIMULATIONDROPPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xBA56B90)

inline static constexpr unsigned int SimulationDropPoint_TypeDefinitionIndex = 9705;

class SimulationDropPoint : public ::System::Object
{
public:
	::System::Action_2<::SimulationSimpleDrop*, ::SimulationDropPoint*>* onTouchDown; // 0x10
	::UnityEngine::Vector3 previousPos; // 0x18
	::System::Int32 touchDownCount; // 0x24
	::UnityEngine::Vector3 currentPos; // 0x28
	::System::Boolean constrainAnchored; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPPOINT__CTOR_OFFSET))(this);
	}
};
