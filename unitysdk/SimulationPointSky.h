#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class MeshFilter; }

#define SIMULATIONPOINTSKY__CTOR_OFFSET UNITYSDK_OFFSET(0x86ED250)

inline static constexpr unsigned int SimulationPointSky_TypeDefinitionIndex = 19063;

class SimulationPointSky : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single timer; // 0x20
	::System::Byte _padding0[0x4];
	::System::Action* currentCheckAction; // 0x28
	::System::Action* currentCullAction; // 0x30
	::UnityEngine::Camera* cam; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Bounds>* pointSkyBounds; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* pointSkyFilters; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTSKY__CTOR_OFFSET))(this);
	}
};
