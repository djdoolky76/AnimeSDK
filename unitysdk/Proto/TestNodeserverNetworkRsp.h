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

#define PROTO_TESTNODESERVERNETWORKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD3910)
#define PROTO_TESTNODESERVERNETWORKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BD2420)
#define PROTO_TESTNODESERVERNETWORKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BD2C60)
#define PROTO_TESTNODESERVERNETWORKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7BD3A20)
#define PROTO_TESTNODESERVERNETWORKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BD3940)
#define PROTO_TESTNODESERVERNETWORKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BD3600)
#define PROTO_TESTNODESERVERNETWORKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BD3720)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_CLIENTSENDUS_OFFSET UNITYSDK_OFFSET(0x7BD3790)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_DBGATEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD23E0)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD37E0)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_GAMEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD2310)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_GAMERSPHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD3A10)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_GATEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD39F0)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_GATERSPHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD3F90)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_NODEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD2190)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_NODERSPHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD2330)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BD2C20)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_PAYLOADSIZE_OFFSET UNITYSDK_OFFSET(0x7BD21A0)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BD23F0)
#define PROTO_TESTNODESERVERNETWORKRSP_GET_SEQ_OFFSET UNITYSDK_OFFSET(0x7BD3920)
#define PROTO_TESTNODESERVERNETWORKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BD2340)
#define PROTO_TESTNODESERVERNETWORKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BD21E0)
#define PROTO_TESTNODESERVERNETWORKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BD3B00)
#define PROTO_TESTNODESERVERNETWORKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BD3740)
#define PROTO_TESTNODESERVERNETWORKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BD3E00)
#define PROTO_TESTNODESERVERNETWORKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD2D20)
#define PROTO_TESTNODESERVERNETWORKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD37A0)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_CLIENTSENDUS_OFFSET UNITYSDK_OFFSET(0x7BD2D10)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_DBGATEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD35E0)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_GAMEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD3900)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_GAMERSPHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD3F80)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_GATEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD2320)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_GATERSPHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD3730)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_NODEREQHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD3930)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_NODERSPHANDLEUS_OFFSET UNITYSDK_OFFSET(0x7BD3A00)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_PAYLOADSIZE_OFFSET UNITYSDK_OFFSET(0x7BD3710)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BD35F0)
#define PROTO_TESTNODESERVERNETWORKRSP_SET_SEQ_OFFSET UNITYSDK_OFFSET(0x7BD23D0)
#define PROTO_TESTNODESERVERNETWORKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BD21B0)
#define PROTO_TESTNODESERVERNETWORKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BD3D00)
#define PROTO_TESTNODESERVERNETWORKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BD3D30)
#define PROTO_TESTNODESERVERNETWORKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BD3C70)
#define PROTO_TESTNODESERVERNETWORKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7BD2400)

namespace Proto
{
	inline static constexpr unsigned int TestNodeserverNetworkRsp_TypeDefinitionIndex = 38096;

	class TestNodeserverNetworkRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TestNodeserverNetworkRsp_TypeDefinitionIndex)->GetStaticField(0x178B8, 2);
		}
		::System::UInt64 gameReqHandleUs_; // 0x20
		::System::UInt32 payloadSize_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 gateReqHandleUs_; // 0x30
		::System::UInt64 gameRspHandleUs_; // 0x38
		::System::UInt32 seq_; // 0x40
		::System::Int32 retcode_; // 0x44
		::System::UInt64 nodeReqHandleUs_; // 0x48
		::System::UInt64 clientSendUs_; // 0x50
		::System::UInt64 dbgateReqHandleUs_; // 0x58
		::System::UInt64 nodeRspHandleUs_; // 0x60
		::System::UInt64 gateRspHandleUs_; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TestNodeserverNetworkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestNodeserverNetworkRsp*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_NodeReqHandleUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_NODEREQHANDLEUS_OFFSET))(this);
		}

		::System::UInt32 get_PayloadSize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_PAYLOADSIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_GameReqHandleUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_GAMEREQHANDLEUS_OFFSET))(this);
		}

		::System::Void set_GateReqHandleUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_GATEREQHANDLEUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_NodeRspHandleUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_NODERSPHANDLEUS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TestNodeserverNetworkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestNodeserverNetworkRsp*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Seq(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_SEQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_DbgateReqHandleUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_DBGATEREQHANDLEUS_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ClientSendUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_CLIENTSENDUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DbgateReqHandleUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_DBGATEREQHANDLEUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TestNodeserverNetworkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestNodeserverNetworkRsp*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PayloadSize(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_PAYLOADSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TestNodeserverNetworkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TestNodeserverNetworkRsp*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GateRspHandleUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_GATERSPHANDLEUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TestNodeserverNetworkRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TestNodeserverNetworkRsp*&))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_ClientSendUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_CLIENTSENDUS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_GameReqHandleUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_GAMEREQHANDLEUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Seq()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_SEQ_OFFSET))(this);
		}

		::System::Void set_NodeReqHandleUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_NODEREQHANDLEUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TestNodeserverNetworkRsp* CreateInstance()
		{
			return ((::Proto::TestNodeserverNetworkRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_GateReqHandleUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_GATEREQHANDLEUS_OFFSET))(this);
		}

		::System::Void set_NodeRspHandleUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_NODERSPHANDLEUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GameRspHandleUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_GAMERSPHANDLEUS_OFFSET))(this);
		}

		::Proto::TestNodeserverNetworkRsp* Clone()
		{
			return ((::Proto::TestNodeserverNetworkRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GameRspHandleUs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_SET_GAMERSPHANDLEUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GateRspHandleUs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_GET_GATERSPHANDLEUS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TestNodeserverNetworkRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestNodeserverNetworkRsp*&))((::PBYTE)hIl2Cpp + PROTO_TESTNODESERVERNETWORKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
