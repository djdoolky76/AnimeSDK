#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Collider; }

#define MOLEMOLE_MONOONEWAYDOORSENSOR_AOAEILLKGDL_OFFSET UNITYSDK_OFFSET(0x1AD57800)
#define MOLEMOLE_MONOONEWAYDOORSENSOR_IHGFJPANOKI_OFFSET UNITYSDK_OFFSET(0x1AD57D40)
#define MOLEMOLE_MONOONEWAYDOORSENSOR_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x1AD57380)
#define MOLEMOLE_MONOONEWAYDOORSENSOR_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x1AD57B10)
#define MOLEMOLE_MONOONEWAYDOORSENSOR_SYNCSIZE_OFFSET UNITYSDK_OFFSET(0x1AD57BB0)
#define MOLEMOLE_MONOONEWAYDOORSENSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD57CF0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoOneWayDoorSensor_TypeDefinitionIndex = 90605;

	class MonoOneWayDoorSensor : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single FJGHNLLKCMA; // 0x0
		::UnityEngine::BoxCollider* stageCollider; // 0x18
		::UnityEngine::BoxCollider* sensorTrigger; // 0x20
		::System::Single sensingRange; // 0x28
		::System::Single forwardDeviation; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONEWAYDOORSENSOR__CTOR_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONEWAYDOORSENSOR_ONTRIGGERENTER_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONEWAYDOORSENSOR_ONTRIGGEREXIT_OFFSET))(this, AKKLNKEOECJ);
		}

		::System::Void SyncSize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONEWAYDOORSENSOR_SYNCSIZE_OFFSET))(this);
		}

		::UnityEngine::Vector3 AOAEILLKGDL()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONEWAYDOORSENSOR_AOAEILLKGDL_OFFSET))(this);
		}

		::System::Void IHGFJPANOKI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONEWAYDOORSENSOR_IHGFJPANOKI_OFFSET))(this);
		}
	};
}
