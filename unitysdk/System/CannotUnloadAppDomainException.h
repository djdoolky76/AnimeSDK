#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_CANNOTUNLOADAPPDOMAINEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14380760)
#define SYSTEM_CANNOTUNLOADAPPDOMAINEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x143807B0)
#define SYSTEM_CANNOTUNLOADAPPDOMAINEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14380700)

namespace System
{
	inline static constexpr unsigned int CannotUnloadAppDomainException_TypeDefinitionIndex = 43204;

	class CannotUnloadAppDomainException : public ::System::SystemException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_CANNOTUNLOADAPPDOMAINEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_CANNOTUNLOADAPPDOMAINEXCEPTION__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CANNOTUNLOADAPPDOMAINEXCEPTION__CTOR_2_OFFSET))(this);
		}
	};
}
