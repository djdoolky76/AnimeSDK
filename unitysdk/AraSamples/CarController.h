#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace AraSamples { class AxleInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class WheelCollider; }

#define ARASAMPLES_CARCONTROLLER_APPLYLOCALPOSITIONTOVISUALS_OFFSET UNITYSDK_OFFSET(0x841AE30)
#define ARASAMPLES_CARCONTROLLER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x841AF30)
#define ARASAMPLES_CARCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x841AE10)

namespace AraSamples
{
	inline static constexpr unsigned int CarController_TypeDefinitionIndex = 46327;

	class CarController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::AraSamples::AxleInfo*>* axleInfos; // 0x20
		::System::Single maxMotorTorque; // 0x28
		::System::Single maxSteeringAngle; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARASAMPLES_CARCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void ApplyLocalPositionToVisuals(::UnityEngine::WheelCollider* AFC9CD7A1B394C34)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::WheelCollider*))((::PBYTE)hIl2Cpp + ARASAMPLES_CARCONTROLLER_APPLYLOCALPOSITIONTOVISUALS_OFFSET))(this, AFC9CD7A1B394C34);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ARASAMPLES_CARCONTROLLER_FIXEDUPDATE_OFFSET))(this);
		}
	};
}
