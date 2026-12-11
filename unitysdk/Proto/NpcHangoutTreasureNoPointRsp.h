#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcHangoutTreasureNoPointReq; }
namespace System { class String; }

#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7396EC0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7396520)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7396990)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7396ED0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7397030)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7396BB0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7396510)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7396780)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7396700)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7397110)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7396AD0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7397120)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7396D90)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7396F60)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7396FE0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73965F0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73971E0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7396740)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x73971D0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7396FD0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73966D0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73970E0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7396AE0)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7396970)
#define PROTO_NPCHANGOUTTREASURENOPOINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73968A0)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutTreasureNoPointRsp_TypeDefinitionIndex = 37102;

	class NpcHangoutTreasureNoPointRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutTreasureNoPointRsp_TypeDefinitionIndex)->GetStaticField(0x13A30, 2);
		}
		::Proto::NpcHangoutTreasureNoPointReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcHangoutTreasureNoPointRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcHangoutTreasureNoPointRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutTreasureNoPointRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcHangoutTreasureNoPointRsp* Clone()
		{
			return ((::Proto::NpcHangoutTreasureNoPointRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutTreasureNoPointRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutTreasureNoPointRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcHangoutTreasureNoPointRsp* CreateInstance()
		{
			return ((::Proto::NpcHangoutTreasureNoPointRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcHangoutTreasureNoPointReq* get_Req()
		{
			return ((::Proto::NpcHangoutTreasureNoPointReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcHangoutTreasureNoPointRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::NpcHangoutTreasureNoPointReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcHangoutTreasureNoPointRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutTreasureNoPointRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTTREASURENOPOINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
