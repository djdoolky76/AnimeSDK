#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonClientException.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_RUNTIME_AMAZONACCOUNTIDEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5CBEA0)
#define AMAZON_RUNTIME_AMAZONACCOUNTIDEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD5CBF10)
#define AMAZON_RUNTIME_AMAZONACCOUNTIDEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CBE50)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonAccountIdException_TypeDefinitionIndex = 41195;

	class AmazonAccountIdException : public ::Amazon::Runtime::AmazonClientException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONACCOUNTIDEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONACCOUNTIDEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONACCOUNTIDEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}
	};
}
