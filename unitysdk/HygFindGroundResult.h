#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define HYGFINDGROUNDRESULT_GETDISTANCETOGROUND_OFFSET UNITYSDK_OFFSET(0xC1FDD10)
#define HYGFINDGROUNDRESULT_GET_ISWALKABLEGROUND_OFFSET UNITYSDK_OFFSET(0xC1FD770)
#define HYGFINDGROUNDRESULT_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0xC1FDB10)
#define HYGFINDGROUNDRESULT_GET_POINT_OFFSET UNITYSDK_OFFSET(0xC1FD780)
#define HYGFINDGROUNDRESULT_GET_RIGIDBODY_OFFSET UNITYSDK_OFFSET(0xC1FDA80)
#define HYGFINDGROUNDRESULT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xC1FD790)
#define HYGFINDGROUNDRESULT_SETSWEEPRESULT_1_OFFSET UNITYSDK_OFFSET(0xC1FDB30)
#define HYGFINDGROUNDRESULT_SETSWEEPRESULT_OFFSET UNITYSDK_OFFSET(0xC1FD8A0)

inline static constexpr unsigned int HygFindGroundResult_TypeDefinitionIndex = 11962;

struct alignas(8) HygFindGroundResult
{
	::UnityEngine::RaycastHit hitResult; // 0x10
	::System::Boolean hitGround; // 0x3C
	::System::Boolean isWalkable; // 0x3D
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 position; // 0x40
	::UnityEngine::Vector3 surfaceNormal; // 0x4C
	::UnityEngine::Collider* collider; // 0x58
	::System::Single groundDistance; // 0x60
	::System::Boolean isRaycastResult; // 0x64
	::System::Byte _padding1[0x3];
	::System::Single raycastDistance; // 0x68

	::System::Boolean get_isWalkableGround()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGFINDGROUNDRESULT_GET_ISWALKABLEGROUND_OFFSET))(this);
	}

	::UnityEngine::Vector3 get_point()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGFINDGROUNDRESULT_GET_POINT_OFFSET))(this);
	}

	::UnityEngine::Transform* get_transform()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGFINDGROUNDRESULT_GET_TRANSFORM_OFFSET))(this);
	}

	::System::Void SetSweepResult(::System::Boolean BD90147FF275D933, ::System::Boolean E9A584E473D5EE00, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single FE7129E81204765F, ::UnityEngine::RaycastHit& AAEC64EF8AA17769, ::UnityEngine::Vector3 FDC82B75D31DB19C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::RaycastHit&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HYGFINDGROUNDRESULT_SETSWEEPRESULT_OFFSET))(this, BD90147FF275D933, E9A584E473D5EE00, E9B0D312D0999C8E, FE7129E81204765F, AAEC64EF8AA17769, FDC82B75D31DB19C);
	}

	::UnityEngine::Rigidbody* get_rigidbody()
	{
		return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGFINDGROUNDRESULT_GET_RIGIDBODY_OFFSET))(this);
	}

	::UnityEngine::Vector3 get_normal()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGFINDGROUNDRESULT_GET_NORMAL_OFFSET))(this);
	}

	::System::Void SetSweepResult_1(::System::Boolean BD90147FF275D933, ::System::Boolean E9A584E473D5EE00, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single FE7129E81204765F, ::System::Single AB0A36D2C60D740B, ::UnityEngine::RaycastHit& AAEC64EF8AA17769)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + HYGFINDGROUNDRESULT_SETSWEEPRESULT_1_OFFSET))(this, BD90147FF275D933, E9A584E473D5EE00, E9B0D312D0999C8E, FE7129E81204765F, AB0A36D2C60D740B, AAEC64EF8AA17769);
	}

	::System::Single GetDistanceToGround()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGFINDGROUNDRESULT_GETDISTANCETOGROUND_OFFSET))(this);
	}
};
