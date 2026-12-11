#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ScenePointTransportReq; }
namespace Proto { class TransportPointData; }
namespace System { class String; }

#define PROTO_SCENEPOINTTRANSPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6741270)
#define PROTO_SCENEPOINTTRANSPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6741290)
#define PROTO_SCENEPOINTTRANSPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6740B00)
#define PROTO_SCENEPOINTTRANSPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67411D0)
#define PROTO_SCENEPOINTTRANSPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6740A50)
#define PROTO_SCENEPOINTTRANSPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6740FC0)
#define PROTO_SCENEPOINTTRANSPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67411C0)
#define PROTO_SCENEPOINTTRANSPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6740200)
#define PROTO_SCENEPOINTTRANSPORTRSP_GET_FROMPOINT_OFFSET UNITYSDK_OFFSET(0x6740A40)
#define PROTO_SCENEPOINTTRANSPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6740320)
#define PROTO_SCENEPOINTTRANSPORTRSP_GET_POINTID_OFFSET UNITYSDK_OFFSET(0x6741430)
#define PROTO_SCENEPOINTTRANSPORTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x67403A0)
#define PROTO_SCENEPOINTTRANSPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67409E0)
#define PROTO_SCENEPOINTTRANSPORTRSP_GET_TOPOINT_OFFSET UNITYSDK_OFFSET(0x6740790)
#define PROTO_SCENEPOINTTRANSPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67417A0)
#define PROTO_SCENEPOINTTRANSPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6740530)
#define PROTO_SCENEPOINTTRANSPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6740D50)
#define PROTO_SCENEPOINTTRANSPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67409F0)
#define PROTO_SCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67403B0)
#define PROTO_SCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6741440)
#define PROTO_SCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67401C0)
#define PROTO_SCENEPOINTTRANSPORTRSP_SET_FROMPOINT_OFFSET UNITYSDK_OFFSET(0x6740360)
#define PROTO_SCENEPOINTTRANSPORTRSP_SET_POINTID_OFFSET UNITYSDK_OFFSET(0x67401B0)
#define PROTO_SCENEPOINTTRANSPORTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x67401A0)
#define PROTO_SCENEPOINTTRANSPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6741280)
#define PROTO_SCENEPOINTTRANSPORTRSP_SET_TOPOINT_OFFSET UNITYSDK_OFFSET(0x67407A0)
#define PROTO_SCENEPOINTTRANSPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6740370)
#define PROTO_SCENEPOINTTRANSPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6741240)
#define PROTO_SCENEPOINTTRANSPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67406C0)
#define PROTO_SCENEPOINTTRANSPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67409C0)
#define PROTO_SCENEPOINTTRANSPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67407B0)

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportRsp_TypeDefinitionIndex = 31360;

	class ScenePointTransportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScenePointTransportRsp_TypeDefinitionIndex)->GetStaticField(0x16CE0, 2);
		}
		::Proto::TransportPointData* fromPoint_; // 0x20
		::Proto::TransportPointData* toPoint_; // 0x28
		::Proto::ScenePointTransportReq* req_; // 0x30
		::System::Int32 retcode_; // 0x38
		::System::UInt32 pointId_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ScenePointTransportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::ScenePointTransportReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_SET_POINTID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_FromPoint(::Proto::TransportPointData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransportPointData*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_SET_FROMPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::ScenePointTransportReq* get_Req()
		{
			return ((::Proto::ScenePointTransportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::ScenePointTransportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TransportPointData* get_ToPoint()
		{
			return ((::Proto::TransportPointData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_GET_TOPOINT_OFFSET))(this);
		}

		::System::Void set_ToPoint(::Proto::TransportPointData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransportPointData*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_SET_TOPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ScenePointTransportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScenePointTransportRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::TransportPointData* get_FromPoint()
		{
			return ((::Proto::TransportPointData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_GET_FROMPOINT_OFFSET))(this);
		}

		static ::Proto::ScenePointTransportRsp* CreateInstance()
		{
			return ((::Proto::ScenePointTransportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ScenePointTransportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ScenePointTransportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScenePointTransportRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ScenePointTransportRsp* Clone()
		{
			return ((::Proto::ScenePointTransportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ScenePointTransportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_GET_POINTID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
