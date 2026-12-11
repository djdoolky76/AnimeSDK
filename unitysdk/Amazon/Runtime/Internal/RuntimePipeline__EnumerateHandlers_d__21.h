#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class IPipelineHandler; }
namespace Amazon::Runtime::Internal { class RuntimePipeline; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD610A40)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_AMAZON_RUNTIME_IPIPELINEHANDLER__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD610BA0)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_AMAZON_RUNTIME_IPIPELINEHANDLER__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD610B50)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xD610C20)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD610B90)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD610B60)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD610A30)
#define AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21__CTOR_OFFSET UNITYSDK_OFFSET(0xD6108A0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int RuntimePipeline__EnumerateHandlers_d__21_TypeDefinitionIndex = 41369;

	class RuntimePipeline__EnumerateHandlers_d__21 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::RuntimePipeline* __4__this; // 0x10
		::Amazon::Runtime::IPipelineHandler* _handler_5__2; // 0x18
		::Amazon::Runtime::IPipelineHandler* __2__current; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Int32 __l__initialThreadId; // 0x2C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_MOVENEXT_OFFSET))(this);
		}

		::Amazon::Runtime::IPipelineHandler* System_Collections_Generic_IEnumerator_Amazon_Runtime_IPipelineHandler__get_Current()
		{
			return ((::Amazon::Runtime::IPipelineHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_AMAZON_RUNTIME_IPIPELINEHANDLER__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::Amazon::Runtime::IPipelineHandler*>* System_Collections_Generic_IEnumerable_Amazon_Runtime_IPipelineHandler__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::Amazon::Runtime::IPipelineHandler*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_AMAZON_RUNTIME_IPIPELINEHANDLER__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_RUNTIMEPIPELINE__ENUMERATEHANDLERS_D__21_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
