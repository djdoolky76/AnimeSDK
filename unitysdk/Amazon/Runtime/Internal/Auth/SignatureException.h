#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_SIGNATUREEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD572C60)
#define AMAZON_RUNTIME_INTERNAL_AUTH_SIGNATUREEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD572BB0)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int SignatureException_TypeDefinitionIndex = 41072;

	class SignatureException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_SIGNATUREEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_SIGNATUREEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
