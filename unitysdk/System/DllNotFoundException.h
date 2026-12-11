#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/TypeLoadException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_DLLNOTFOUNDEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143CD740)
#define SYSTEM_DLLNOTFOUNDEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x143CD7A0)
#define SYSTEM_DLLNOTFOUNDEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x143CD6E0)

namespace System
{
	inline static constexpr unsigned int DllNotFoundException_TypeDefinitionIndex = 43438;

	class DllNotFoundException : public ::System::TypeLoadException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DLLNOTFOUNDEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DLLNOTFOUNDEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DLLNOTFOUNDEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
