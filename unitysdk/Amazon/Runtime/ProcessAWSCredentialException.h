#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_PROCESSAWSCREDENTIALEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD57F310)
#define AMAZON_RUNTIME_PROCESSAWSCREDENTIALEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD57F2C0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ProcessAWSCredentialException_TypeDefinitionIndex = 40936;

	class ProcessAWSCredentialException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROCESSAWSCREDENTIALEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* EAB67515511748E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROCESSAWSCREDENTIALEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, EAB67515511748E9);
		}
	};
}
