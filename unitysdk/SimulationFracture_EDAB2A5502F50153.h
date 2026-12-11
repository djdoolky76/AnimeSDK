#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define SIMULATIONFRACTURE_EDAB2A5502F50153__CTOR_OFFSET UNITYSDK_OFFSET(0xBF3C780)

inline static constexpr unsigned int SimulationFracture_EDAB2A5502F50153_TypeDefinitionIndex = 11166;

class SimulationFracture_EDAB2A5502F50153 : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Collider*>* B7B77F0EC0979E37; // 0x10
	::UnityEngine::Transform* A10143C709BB3C3D; // 0x18
	::UnityEngine::Rigidbody* AA1331FD65A6946D; // 0x20
	::UnityEngine::Transform* BAA452BF466E4BF0; // 0x28
	::UnityEngine::Quaternion B67C8DE003759841; // 0x30
	::UnityEngine::Vector3 B44F611E4D3A6DE9; // 0x40
	::UnityEngine::Quaternion E36F6EF9D4573811; // 0x4C
	::UnityEngine::Quaternion A8420F0E77E1A274; // 0x5C
	::UnityEngine::Vector3 A76C123AC23723DB; // 0x6C
	::UnityEngine::Vector3 FDFADFC0F99D453A; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_EDAB2A5502F50153__CTOR_OFFSET))(this);
	}
};
