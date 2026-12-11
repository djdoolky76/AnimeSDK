#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

namespace System { class Object; }

#define UNITY_COLLECTIONS_ALLOCATORMANAGER_TRYFUNCTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x14B41A60)
#define UNITY_COLLECTIONS_ALLOCATORMANAGER_TRYFUNCTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14B419F0)

namespace Unity::Collections
{
	inline static constexpr unsigned int AllocatorManager_TryFunction_TypeDefinitionIndex = 59507;

	class AllocatorManager_TryFunction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_TRYFUNCTION__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Int32 Invoke(::System::IntPtr BA69814B96A4D649, ::Unity::Collections::AllocatorManager_Block& F4CE6AF6A840A203)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::Unity::Collections::AllocatorManager_Block&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_ALLOCATORMANAGER_TRYFUNCTION_INVOKE_OFFSET))(this, BA69814B96A4D649, F4CE6AF6A840A203);
		}
	};
}
