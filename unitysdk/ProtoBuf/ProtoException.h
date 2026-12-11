#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define PROTOBUF_PROTOEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8264B10)
#define PROTOBUF_PROTOEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x8264B60)
#define PROTOBUF_PROTOEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x8264AB0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoException_TypeDefinitionIndex = 28494;

	class ProtoException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
