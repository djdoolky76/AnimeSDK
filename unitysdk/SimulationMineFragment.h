#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationMineFragment_State.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationMineFragmentAttach;
class SimulationMinePoint;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONMINEFRAGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x9C16430)

inline static constexpr unsigned int SimulationMineFragment_TypeDefinitionIndex = 22493;

class SimulationMineFragment : public ::System::Object
{
public:
	::SimulationMineFragmentAttach* attach; // 0x10
	::UnityEngine::Transform* fixedTrans; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* originLocalRotations; // 0x20
	::UnityEngine::Transform* fragmentTrans; // 0x28
	::UnityEngine::Transform* rotateTrans; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* originLocalPoses; // 0x38
	::SimulationMinePoint* freePoint; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* originLocalScales; // 0x48
	::SimulationMineFragment_State state; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEFRAGMENT__CTOR_OFFSET))(this);
	}
};
