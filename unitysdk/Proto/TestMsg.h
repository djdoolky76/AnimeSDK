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

#define PROTO_TESTMSG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61EF9F0)
#define PROTO_TESTMSG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61EFA50)
#define PROTO_TESTMSG_CLEAR_OFFSET UNITYSDK_OFFSET(0x61EFC60)
#define PROTO_TESTMSG_CLONE_OFFSET UNITYSDK_OFFSET(0x61EFD80)
#define PROTO_TESTMSG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EFF90)
#define PROTO_TESTMSG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61F0170)
#define PROTO_TESTMSG_EQUALS_OFFSET UNITYSDK_OFFSET(0x61EF9E0)
#define PROTO_TESTMSG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EFB50)
#define PROTO_TESTMSG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61EF770)
#define PROTO_TESTMSG_GET_X_OFFSET UNITYSDK_OFFSET(0x61EFF40)
#define PROTO_TESTMSG_GET_Y_OFFSET UNITYSDK_OFFSET(0x61EFA10)
#define PROTO_TESTMSG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61F0040)
#define PROTO_TESTMSG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EFF20)
#define PROTO_TESTMSG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61EFE10)
#define PROTO_TESTMSG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EF630)
#define PROTO_TESTMSG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EF7B0)
#define PROTO_TESTMSG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61EF830)
#define PROTO_TESTMSG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EFF50)
#define PROTO_TESTMSG_SET_X_OFFSET UNITYSDK_OFFSET(0x61EFA00)
#define PROTO_TESTMSG_SET_Y_OFFSET UNITYSDK_OFFSET(0x61EFD70)
#define PROTO_TESTMSG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61EFA20)
#define PROTO_TESTMSG_WRITETO_OFFSET UNITYSDK_OFFSET(0x61EFCF0)
#define PROTO_TESTMSG__CCTOR_OFFSET UNITYSDK_OFFSET(0x61EF6A0)
#define PROTO_TESTMSG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61EFD20)
#define PROTO_TESTMSG__CTOR_OFFSET UNITYSDK_OFFSET(0x61EF680)

namespace Proto
{
	inline static constexpr unsigned int TestMsg_TypeDefinitionIndex = 26005;

	class TestMsg : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TestMsg_TypeDefinitionIndex)->GetStaticField(0x11D78, 2);
		}
		::System::UInt32 y_; // 0x20
		::System::UInt32 x_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TestMsg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TestMsg*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TestMsg*&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TestMsg* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TestMsg*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_X(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Y()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_GET_Y_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Y(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TestMsg* Clone()
		{
			return ((::Proto::TestMsg*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TestMsg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_X()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_GET_X_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::TestMsg* CreateInstance()
		{
			return ((::Proto::TestMsg*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TestMsg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TestMsg*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg*&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
