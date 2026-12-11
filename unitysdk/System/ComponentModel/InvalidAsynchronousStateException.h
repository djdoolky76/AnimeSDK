#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ArgumentException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_COMPONENTMODEL_INVALIDASYNCHRONOUSSTATEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x145FA140)
#define SYSTEM_COMPONENTMODEL_INVALIDASYNCHRONOUSSTATEEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x145FA1A0)
#define SYSTEM_COMPONENTMODEL_INVALIDASYNCHRONOUSSTATEEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x145FA200)
#define SYSTEM_COMPONENTMODEL_INVALIDASYNCHRONOUSSTATEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x145FA0E0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int InvalidAsynchronousStateException_TypeDefinitionIndex = 49560;

	class InvalidAsynchronousStateException : public ::System::ArgumentException
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDASYNCHRONOUSSTATEEXCEPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDASYNCHRONOUSSTATEEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDASYNCHRONOUSSTATEEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_INVALIDASYNCHRONOUSSTATEEXCEPTION__CTOR_3_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
