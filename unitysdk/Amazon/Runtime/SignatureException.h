#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/SignatureException.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_RUNTIME_SIGNATUREEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD572C10)
#define AMAZON_RUNTIME_SIGNATUREEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD572B50)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SignatureException_TypeDefinitionIndex = 40911;

	class SignatureException : public ::Amazon::Runtime::Internal::Auth::SignatureException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SIGNATUREEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SIGNATUREEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
