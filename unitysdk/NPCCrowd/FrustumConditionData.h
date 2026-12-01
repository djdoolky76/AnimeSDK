#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NPCCROWD_FRUSTUMCONDITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x64E550)

namespace NPCCrowd
{
	inline static constexpr unsigned int FrustumConditionData_TypeDefinitionIndex = 67746;

	struct alignas(4) FrustumConditionData
	{
		::System::Single cosHalfFov; // 0x10
		::System::Int32 customIdx; // 0x14
		::System::Boolean callbackFlag; // 0x18
		::System::Boolean callbackOuter; // 0x19

		::System::Void _ctor(::System::Single fov, ::System::Int32 customIdx)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_FRUSTUMCONDITIONDATA__CTOR_OFFSET))(this, fov, customIdx);
		}
	};
}
