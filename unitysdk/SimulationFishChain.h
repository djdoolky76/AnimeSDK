#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONFISHCHAIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC9EABD0)
#define SIMULATIONFISHCHAIN_UPDATE_OFFSET UNITYSDK_OFFSET(0xC9E9830)
#define SIMULATIONFISHCHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xC9EB0D0)

inline static constexpr unsigned int SimulationFishChain_TypeDefinitionIndex = 15194;

class SimulationFishChain : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single forwardSpeed; // 0x20
	::System::Single angularSpeed; // 0x24
	::System::Int32 link; // 0x28
	::System::Single span; // 0x2C
	::UnityEngine::Transform* head; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* currentPositions; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* previousPositions; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHCHAIN__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHCHAIN_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHCHAIN_ONENABLE_OFFSET))(this);
	}
};
