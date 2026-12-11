#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

namespace System { class Object; }

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_000000A9_POSTFIXBURSTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B41FE0)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_000000A9_POSTFIXBURSTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B41F70)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_StackAllocator_Try_000000A9_PostfixBurstDelegate_TypeDefinitionIndex = 59512;

	class AllocatorManager_StackAllocator_Try_000000A9_PostfixBurstDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* param_0, ::System::IntPtr param_1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_000000A9_POSTFIXBURSTDELEGATE__CTOR_OFFSET))(this, param_0, param_1);
		}

		::System::Int32 Invoke(::System::IntPtr BA69814B96A4D649, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_STACKALLOCATOR_TRY_000000A9_POSTFIXBURSTDELEGATE_INVOKE_OFFSET))(this, BA69814B96A4D649, F4CE6AF6A840A203);
		}
	};
}
