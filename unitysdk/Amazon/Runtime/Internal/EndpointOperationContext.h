#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/EndpointOperationContextBase.h"

namespace Amazon::Runtime::Internal { class EndpointDiscoveryDataBase; }
namespace System { class String; }
namespace System { class Uri; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD659700)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointOperationContext_TypeDefinitionIndex = 41581;

	class EndpointOperationContext : public ::Amazon::Runtime::Internal::EndpointOperationContextBase
	{
	public:
		::System::Void _ctor(::System::String* E82FF78FB4B890DD, ::System::String* B5A463C0D7486420, ::Amazon::Runtime::Internal::EndpointDiscoveryDataBase* EF8343AD9574BBC6, ::System::Boolean F4AB58646EC6FFA7, ::System::Uri* B0127599AB25C9A3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*, ::System::Boolean, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXT__CTOR_OFFSET))(this, E82FF78FB4B890DD, B5A463C0D7486420, EF8343AD9574BBC6, F4AB58646EC6FFA7, B0127599AB25C9A3);
		}
	};
}
