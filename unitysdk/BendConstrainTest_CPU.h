#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define BENDCONSTRAINTEST_CPU_UPDATE_OFFSET UNITYSDK_OFFSET(0xB105E30)
#define BENDCONSTRAINTEST_CPU__CTOR_OFFSET UNITYSDK_OFFSET(0xB107120)

inline static constexpr unsigned int BendConstrainTest_CPU_TypeDefinitionIndex = 6361;

class BendConstrainTest_CPU : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean anchored0; // 0x20
	::System::Boolean anchored2; // 0x21
	::System::Byte _padding0[0x2];
	::System::Single mass0; // 0x24
	::System::Single mass2; // 0x28
	::System::Single restAngle; // 0x2C
	::UnityEngine::Transform* point0; // 0x30
	::UnityEngine::Transform* point1; // 0x38
	::UnityEngine::Transform* point2; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BENDCONSTRAINTEST_CPU__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BENDCONSTRAINTEST_CPU_UPDATE_OFFSET))(this);
	}
};
