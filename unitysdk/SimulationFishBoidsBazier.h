#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONFISHBOIDSBAZIER_GENERATERANDOMPOINT_OFFSET UNITYSDK_OFFSET(0x9C76AB0)
#define SIMULATIONFISHBOIDSBAZIER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9C76F20)
#define SIMULATIONFISHBOIDSBAZIER_UPDATE_OFFSET UNITYSDK_OFFSET(0x9C75C30)
#define SIMULATIONFISHBOIDSBAZIER__CTOR_OFFSET UNITYSDK_OFFSET(0x9C75C10)

inline static constexpr unsigned int SimulationFishBoidsBazier_TypeDefinitionIndex = 22662;

class SimulationFishBoidsBazier : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 boundMin_outer; // 0x20
	::UnityEngine::Vector3 boundMax_outer; // 0x2C
	::UnityEngine::Vector3 boundMin_inner; // 0x38
	::UnityEngine::Vector3 boundMax_inner; // 0x44
	::UnityEngine::Transform* fishTrans; // 0x50
	::System::Single handleLenght; // 0x58
	::System::Single speed; // 0x5C
	::UnityEngine::Vector3 point0; // 0x60
	::UnityEngine::Vector3 point1; // 0x6C
	::UnityEngine::Vector3 point2; // 0x78
	::UnityEngine::Vector3 point3; // 0x84
	::System::Single bazierLength; // 0x90
	::UnityEngine::Vector3 prevUp; // 0x94
	::UnityEngine::Vector3 prevPos; // 0xA0
	::System::Single distanceTraveled; // 0xAC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSBAZIER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSBAZIER_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSBAZIER_ONENABLE_OFFSET))(this);
	}

	::Il2CppArray<::UnityEngine::Vector3>* GenerateRandomPoint(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 F73FAE8127CAD413)
	{
		return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSBAZIER_GENERATERANDOMPOINT_OFFSET))(this, A1E9FC52BB90CAF8, F73FAE8127CAD413);
	}
};
