#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_REDDOTEACHDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF9120)
#define PROTO_REDDOTEACHDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FF97E0)
#define PROTO_REDDOTEACHDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FF96F0)
#define PROTO_REDDOTEACHDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7FF5DF0)
#define PROTO_REDDOTEACHDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF62C0)
#define PROTO_REDDOTEACHDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FF9400)
#define PROTO_REDDOTEACHDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FF9A00)
#define PROTO_REDDOTEACHDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF95A0)
#define PROTO_REDDOTEACHDATA_GET_KEY_OFFSET UNITYSDK_OFFSET(0x7FF9B50)
#define PROTO_REDDOTEACHDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FF9130)
#define PROTO_REDDOTEACHDATA_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x7FF9930)
#define PROTO_REDDOTEACHDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FF9A10)
#define PROTO_REDDOTEACHDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF6330)
#define PROTO_REDDOTEACHDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FF9310)
#define PROTO_REDDOTEACHDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF96B0)
#define PROTO_REDDOTEACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF9940)
#define PROTO_REDDOTEACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF9160)
#define PROTO_REDDOTEACHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF9570)
#define PROTO_REDDOTEACHDATA_SET_KEY_OFFSET UNITYSDK_OFFSET(0x7FF9B40)
#define PROTO_REDDOTEACHDATA_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x7FF99F0)
#define PROTO_REDDOTEACHDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FF99C0)
#define PROTO_REDDOTEACHDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FF90F0)
#define PROTO_REDDOTEACHDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FF94B0)
#define PROTO_REDDOTEACHDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FF9790)
#define PROTO_REDDOTEACHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF9550)

namespace Proto
{
	inline static constexpr unsigned int RedDotEachData_TypeDefinitionIndex = 40320;

	class RedDotEachData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotEachData_TypeDefinitionIndex)->GetStaticField(0x1CB10, 2);
		}
		::System::UInt64 key_; // 0x20
		::System::UInt32 value_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RedDotEachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotEachData*))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::RedDotEachData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotEachData*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::RedDotEachData* CreateInstance()
		{
			return ((::Proto::RedDotEachData*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotEachData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotEachData*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_GET_VALUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RedDotEachData* Clone()
		{
			return ((::Proto::RedDotEachData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Value(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::RedDotEachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotEachData*))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::RedDotEachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotEachData*))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RedDotEachData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotEachData*))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Key(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Key()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTEACHDATA_GET_KEY_OFFSET))(this);
		}
	};
}
