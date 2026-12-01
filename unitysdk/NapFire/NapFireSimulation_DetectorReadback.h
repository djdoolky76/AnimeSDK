#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"

namespace NapFire { class NapFireDetector; }
namespace NapFire { class NapFireSimulation; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAPFIRE_NAPFIRESIMULATION_DETECTORREADBACK_COMPLETE_OFFSET UNITYSDK_OFFSET(0x1D764C60)
#define NAPFIRE_NAPFIRESIMULATION_DETECTORREADBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D760C30)

namespace NapFire
{
	inline static constexpr unsigned int NapFireSimulation_DetectorReadback_TypeDefinitionIndex = 18140;

	class NapFireSimulation_DetectorReadback : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* Callback; // 0x10
		::System::Collections::Generic::List_1<::NapFire::NapFireDetector*>* Detectors; // 0x18
		::NapFire::NapFireSimulation* owner; // 0x20
		::System::Int32 Generation; // 0x28
		::System::Int32 Begin; // 0x2C
		::System::Single IlluminationScale; // 0x30
		::System::Int32 Frame; // 0x34

		::System::Void _ctor(::NapFire::NapFireSimulation* owner)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireSimulation*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_DETECTORREADBACK__CTOR_OFFSET))(this, owner);
		}

		::System::Void Complete(::UnityEngine::Rendering::AsyncGPUReadbackRequest request)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRESIMULATION_DETECTORREADBACK_COMPLETE_OFFSET))(this, request);
		}
	};
}
