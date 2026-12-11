#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class TrailRenderer; }

#define SAFETRAIL_AWAKE_OFFSET UNITYSDK_OFFSET(0xA9EBF80)
#define SAFETRAIL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA9EBD40)
#define SAFETRAIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA9EBD20)

inline static constexpr unsigned int SafeTrail_TypeDefinitionIndex = 511;

class SafeTrail : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single maxConnectionDistance; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::TrailRenderer* trail; // 0x28
	::UnityEngine::Vector3 lastPos; // 0x30
	::System::Boolean hasLast; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SAFETRAIL__CTOR_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SAFETRAIL_LATEUPDATE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SAFETRAIL_AWAKE_OFFSET))(this);
	}
};
