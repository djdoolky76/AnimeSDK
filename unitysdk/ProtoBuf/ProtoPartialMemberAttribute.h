#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/ProtoMemberAttribute.h"

namespace System { class String; }

#define PROTOBUF_PROTOPARTIALMEMBERATTRIBUTE_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x8169EB0)
#define PROTOBUF_PROTOPARTIALMEMBERATTRIBUTE_SET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x8169EC0)
#define PROTOBUF_PROTOPARTIALMEMBERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x8169ED0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoPartialMemberAttribute_TypeDefinitionIndex = 27923;

	class ProtoPartialMemberAttribute : public ::ProtoBuf::ProtoMemberAttribute
	{
	public:
		::System::String* _MemberName_k__BackingField; // 0x38

		::System::Void _ctor(::System::Int32 AF861BD530DB4C30, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOPARTIALMEMBERATTRIBUTE__CTOR_OFFSET))(this, AF861BD530DB4C30, B397E558C3C05361);
		}

		::System::String* get_MemberName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOPARTIALMEMBERATTRIBUTE_GET_MEMBERNAME_OFFSET))(this);
		}

		::System::Void set_MemberName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOPARTIALMEMBERATTRIBUTE_SET_MEMBERNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
