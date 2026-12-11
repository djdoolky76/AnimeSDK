#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/ProtoIgnoreAttribute.h"

namespace System { class String; }

#define PROTOBUF_PROTOPARTIALIGNOREATTRIBUTE_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x6DD5490)
#define PROTOBUF_PROTOPARTIALIGNOREATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD5410)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoPartialIgnoreAttribute_TypeDefinitionIndex = 27045;

	class ProtoPartialIgnoreAttribute : public ::ProtoBuf::ProtoIgnoreAttribute
	{
	public:
		::System::String* _MemberName_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOPARTIALIGNOREATTRIBUTE__CTOR_OFFSET))(this, B397E558C3C05361);
		}

		::System::String* get_MemberName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOPARTIALIGNOREATTRIBUTE_GET_MEMBERNAME_OFFSET))(this);
		}
	};
}
