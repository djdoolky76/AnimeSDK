#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_SYSTEMEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141B2980)
#define SYSTEM_SYSTEMEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x141B28B0)
#define SYSTEM_SYSTEMEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x141A57E0)
#define SYSTEM_SYSTEMEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x141B2800)

namespace System
{
	inline static constexpr unsigned int SystemException_TypeDefinitionIndex = 42053;

	class SystemException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_SYSTEMEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SYSTEMEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_SYSTEMEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_SYSTEMEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
