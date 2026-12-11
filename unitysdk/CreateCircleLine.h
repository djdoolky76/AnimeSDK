#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CREATECIRCLELINE_CREATE_OFFSET UNITYSDK_OFFSET(0xA81C130)
#define CREATECIRCLELINE__CTOR_OFFSET UNITYSDK_OFFSET(0xA81C0F0)

inline static constexpr unsigned int CreateCircleLine_TypeDefinitionIndex = 3121;

class CreateCircleLine : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 firstPoint; // 0x20
	::UnityEngine::Vector3 circleFullRotationEulerAngle; // 0x2C
	::System::Single radius; // 0x38
	::System::Int32 pointCount; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATECIRCLELINE__CTOR_OFFSET))(this);
	}

	::System::Void Create()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CREATECIRCLELINE_CREATE_OFFSET))(this);
	}
};
