#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_BTTREESNAPSHOT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80E88E0)
#define PROTO_BTTREESNAPSHOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80E8AC0)
#define PROTO_BTTREESNAPSHOT_CLEAR_OFFSET UNITYSDK_OFFSET(0x80E83C0)
#define PROTO_BTTREESNAPSHOT_CLONE_OFFSET UNITYSDK_OFFSET(0x80E8DF0)
#define PROTO_BTTREESNAPSHOT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E8650)
#define PROTO_BTTREESNAPSHOT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80E82D0)
#define PROTO_BTTREESNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x80E82B0)
#define PROTO_BTTREESNAPSHOT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E8530)
#define PROTO_BTTREESNAPSHOT_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x80E82C0)
#define PROTO_BTTREESNAPSHOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80E8F60)
#define PROTO_BTTREESNAPSHOT_GET_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x80E9240)
#define PROTO_BTTREESNAPSHOT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80E8CC0)
#define PROTO_BTTREESNAPSHOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E8C80)
#define PROTO_BTTREESNAPSHOT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80E88F0)
#define PROTO_BTTREESNAPSHOT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80E8740)
#define PROTO_BTTREESNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80E9150)
#define PROTO_BTTREESNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80E8FA0)
#define PROTO_BTTREESNAPSHOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80E84F0)
#define PROTO_BTTREESNAPSHOT_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x80E88D0)
#define PROTO_BTTREESNAPSHOT_SET_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x80E8A70)
#define PROTO_BTTREESNAPSHOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80E8C50)
#define PROTO_BTTREESNAPSHOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x80E8A40)
#define PROTO_BTTREESNAPSHOT__CCTOR_OFFSET UNITYSDK_OFFSET(0x80E8800)
#define PROTO_BTTREESNAPSHOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80E8EC0)
#define PROTO_BTTREESNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x80E8790)

namespace Proto
{
	inline static constexpr unsigned int BTTreeSnapshot_TypeDefinitionIndex = 40758;

	class BTTreeSnapshot : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BTTreeSnapshot_TypeDefinitionIndex)->GetStaticField(0x17C80, 2);
		}
		::Google::Protobuf::ByteString* snapshot_; // 0x20
		::System::UInt64 instanceGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BTTreeSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshot*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BTTreeSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BTTreeSnapshot*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_GET_INSTANCEGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BTTreeSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshot*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::BTTreeSnapshot* CreateInstance()
		{
			return ((::Proto::BTTreeSnapshot*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BTTreeSnapshot*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshot*&))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Snapshot(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_SET_SNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BTTreeSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshot*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BTTreeSnapshot* Clone()
		{
			return ((::Proto::BTTreeSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::BTTreeSnapshot*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BTTreeSnapshot*&))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::ByteString* get_Snapshot()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOT_GET_SNAPSHOT_OFFSET))(this);
		}
	};
}
