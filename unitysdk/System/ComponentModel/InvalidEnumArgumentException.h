#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ArgumentException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A87D70)
#define SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A87DD0)
#define SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14A87E60)
#define SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14A87EC0)
#define SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A87D10)

namespace System::ComponentModel
{
	inline static constexpr unsigned int InvalidEnumArgumentException_TypeDefinitionIndex = 50303;

	class InvalidEnumArgumentException : public ::System::ArgumentException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_4(::System::String* A0A47499B1A69992, ::System::Int32 AA0F9E7FAC141FE8, ::System::Type* F27D3C52106E97EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDENUMARGUMENTEXCEPTION__CTOR_4_OFFSET))(this, A0A47499B1A69992, AA0F9E7FAC141FE8, F27D3C52106E97EF);
		}
	};
}
