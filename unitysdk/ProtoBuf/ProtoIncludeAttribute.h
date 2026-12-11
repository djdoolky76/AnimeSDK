#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define PROTOBUF_PROTOINCLUDEATTRIBUTE_GET_DATAFORMAT_OFFSET UNITYSDK_OFFSET(0x7BE4400)
#define PROTOBUF_PROTOINCLUDEATTRIBUTE_GET_KNOWNTYPENAME_OFFSET UNITYSDK_OFFSET(0x7BE4410)
#define PROTOBUF_PROTOINCLUDEATTRIBUTE_GET_KNOWNTYPE_OFFSET UNITYSDK_OFFSET(0x7BE4430)
#define PROTOBUF_PROTOINCLUDEATTRIBUTE_GET_TAG_OFFSET UNITYSDK_OFFSET(0x7BE4420)
#define PROTOBUF_PROTOINCLUDEATTRIBUTE_SET_DATAFORMAT_OFFSET UNITYSDK_OFFSET(0x7BE4570)
#define PROTOBUF_PROTOINCLUDEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BE44C0)
#define PROTOBUF_PROTOINCLUDEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE4470)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoIncludeAttribute_TypeDefinitionIndex = 38147;

	class ProtoIncludeAttribute : public ::System::Attribute
	{
	public:
		::System::String* _KnownTypeName_k__BackingField; // 0x10
		::ProtoBuf::DataFormat _DataFormat_k__BackingField; // 0x18
		::System::Int32 _Tag_k__BackingField; // 0x1C

		::System::Void _ctor(::System::Int32 AF861BD530DB4C30, ::System::Type* BFD98109A0CA3012)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOINCLUDEATTRIBUTE__CTOR_OFFSET))(this, AF861BD530DB4C30, BFD98109A0CA3012);
		}

		::System::Void _ctor_1(::System::Int32 AF861BD530DB4C30, ::System::String* F453A40E76FCF268)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOINCLUDEATTRIBUTE__CTOR_1_OFFSET))(this, AF861BD530DB4C30, F453A40E76FCF268);
		}

		::ProtoBuf::DataFormat get_DataFormat()
		{
			return ((::ProtoBuf::DataFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOINCLUDEATTRIBUTE_GET_DATAFORMAT_OFFSET))(this);
		}

		::System::String* get_KnownTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOINCLUDEATTRIBUTE_GET_KNOWNTYPENAME_OFFSET))(this);
		}

		::System::Int32 get_Tag()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOINCLUDEATTRIBUTE_GET_TAG_OFFSET))(this);
		}

		::System::Type* get_KnownType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOINCLUDEATTRIBUTE_GET_KNOWNTYPE_OFFSET))(this);
		}

		::System::Void set_DataFormat(::ProtoBuf::DataFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOINCLUDEATTRIBUTE_SET_DATAFORMAT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
