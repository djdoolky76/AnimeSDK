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

#define PROTO_TESTMSG2_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D44A50)
#define PROTO_TESTMSG2_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D45010)
#define PROTO_TESTMSG2_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D44800)
#define PROTO_TESTMSG2_CLONE_OFFSET UNITYSDK_OFFSET(0x7D45250)
#define PROTO_TESTMSG2_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D44B80)
#define PROTO_TESTMSG2_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D449A0)
#define PROTO_TESTMSG2_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D44E70)
#define PROTO_TESTMSG2_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D44D30)
#define PROTO_TESTMSG2_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D44CB0)
#define PROTO_TESTMSG2_GET_X_OFFSET UNITYSDK_OFFSET(0x7D447F0)
#define PROTO_TESTMSG2_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D45110)
#define PROTO_TESTMSG2_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D44E50)
#define PROTO_TESTMSG2_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D44890)
#define PROTO_TESTMSG2_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D44B30)
#define PROTO_TESTMSG2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D44C50)
#define PROTO_TESTMSG2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D44E80)
#define PROTO_TESTMSG2_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D44CF0)
#define PROTO_TESTMSG2_SET_X_OFFSET UNITYSDK_OFFSET(0x7D45240)
#define PROTO_TESTMSG2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D450E0)
#define PROTO_TESTMSG2_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D44F90)
#define PROTO_TESTMSG2__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D44A60)
#define PROTO_TESTMSG2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D44C30)
#define PROTO_TESTMSG2__CTOR_OFFSET UNITYSDK_OFFSET(0x7D44FC0)

namespace Proto
{
	inline static constexpr unsigned int TestMsg2_TypeDefinitionIndex = 38956;

	class TestMsg2 : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TestMsg2_TypeDefinitionIndex)->GetStaticField(0x11C30, 2);
		}
		::System::UInt64 x_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TestMsg2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg2*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_X()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_GET_X_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TestMsg2*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg2*&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TestMsg2*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TestMsg2*&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::TestMsg2* CreateInstance()
		{
			return ((::Proto::TestMsg2*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TestMsg2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg2*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TestMsg2* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TestMsg2*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TestMsg2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg2*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_X(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TestMsg2* Clone()
		{
			return ((::Proto::TestMsg2*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2_CLONE_OFFSET))(this);
		}
	};
}
