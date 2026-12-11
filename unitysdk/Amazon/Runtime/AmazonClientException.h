#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_AMAZONCLIENTEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD546710)
#define AMAZON_RUNTIME_AMAZONCLIENTEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5904A0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonClientException_TypeDefinitionIndex = 41163;

	class AmazonClientException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONCLIENTEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONCLIENTEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
