#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace System { class Object; }

#define NPCCROWD_NPCCROWDFRUSTUMPROCESSOR_REFRESHFRUSTUMJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x651220)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdFrustumProcessor_RefreshFrustumJob_TypeDefinitionIndex = 57915;

	struct alignas(8) NPCCrowdFrustumProcessor_RefreshFrustumJob
	{
		::Unity::Collections::NativeArray_1<::System::Object*> tasks; // 0x10

		::System::Void Execute(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDFRUSTUMPROCESSOR_REFRESHFRUSTUMJOB_EXECUTE_OFFSET))(this, index);
		}
	};
}
