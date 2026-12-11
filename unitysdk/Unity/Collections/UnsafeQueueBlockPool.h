#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Burst/SharedStatic_1.h"

namespace System { class EventArgs; }

#define UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOL_APPDOMAINONDOMAINUNLOAD_OFFSET UNITYSDK_OFFSET(0x14B351D0)
#define UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOL_GETQUEUEBLOCKPOOL_OFFSET UNITYSDK_OFFSET(0x14B34FE0)
#define UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOL_ONDOMAINUNLOAD_OFFSET UNITYSDK_OFFSET(0x14B35310)
#define UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B352E0)

namespace Unity::Collections
{
	inline static constexpr unsigned int UnsafeQueueBlockPool_TypeDefinitionIndex = 59359;

	class UnsafeQueueBlockPool : public ::System::Object
	{
	public:
		static ::Unity::Burst::SharedStatic_1<::System::IntPtr>* StaticGet_Data()
		{
			return (::Unity::Burst::SharedStatic_1<::System::IntPtr>*)Il2CppClass::FromTypeDefinitionIndex(UnsafeQueueBlockPool_TypeDefinitionIndex)->GetStaticField(0xA838, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOL__CCTOR_OFFSET))();
		}

		static ::PVOID GetQueueBlockPool()
		{
			return ((::PVOID(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOL_GETQUEUEBLOCKPOOL_OFFSET))();
		}

		static ::System::Void AppDomainOnDomainUnload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOL_APPDOMAINONDOMAINUNLOAD_OFFSET))();
		}

		static ::System::Void OnDomainUnload(::System::Object* E2BC5F5CB3DD818F, ::System::EventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::System::Object*, ::System::EventArgs*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEBLOCKPOOL_ONDOMAINUNLOAD_OFFSET))(E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}
	};
}
