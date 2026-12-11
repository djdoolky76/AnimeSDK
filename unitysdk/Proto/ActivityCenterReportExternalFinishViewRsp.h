#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityCenterReportExternalFinishViewReq; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7397630)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7397EF0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7397680)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73973F0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7397DF0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7397970)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73977C0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73977D0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7397930)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7397550)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7397640)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7397CC0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7397560)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7397480)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7397EA0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7397AE0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7397FC0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73978F0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7397540)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7397670)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7397C90)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7397600)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7397BC0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7397650)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73974F0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterReportExternalFinishViewRsp_TypeDefinitionIndex = 37108;

	class ActivityCenterReportExternalFinishViewRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterReportExternalFinishViewRsp_TypeDefinitionIndex)->GetStaticField(0x1C510, 2);
		}
		::Proto::ActivityCenterReportExternalFinishViewReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::ActivityCenterReportExternalFinishViewRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP__CCTOR_OFFSET))();
		}

		::Proto::ActivityCenterReportExternalFinishViewRsp* Clone()
		{
			return ((::Proto::ActivityCenterReportExternalFinishViewRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::ActivityCenterReportExternalFinishViewReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityCenterReportExternalFinishViewReq* get_Req()
		{
			return ((::Proto::ActivityCenterReportExternalFinishViewReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterReportExternalFinishViewRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ActivityCenterReportExternalFinishViewRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterReportExternalFinishViewRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityCenterReportExternalFinishViewRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ActivityCenterReportExternalFinishViewRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterReportExternalFinishViewRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterReportExternalFinishViewRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterReportExternalFinishViewRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
