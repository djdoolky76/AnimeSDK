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

#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71A6460)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71A6580)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71A61C0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71A66B0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A6250)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71A6120)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A5FA0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x71A6570)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A5FF0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71A6670)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71A68A0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A6600)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71A6470)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A6300)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A5F40)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71A6350)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A5FB0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x71A6110)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71A6640)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71A6610)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71A67D0)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71A5F00)
#define PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71A5EE0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterReportExternalFinishViewReq_TypeDefinitionIndex = 36314;

	class ActivityCenterReportExternalFinishViewReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterReportExternalFinishViewReq_TypeDefinitionIndex)->GetStaticField(0x1C508, 2);
		}
		::System::UInt32 activityId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityCenterReportExternalFinishViewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ActivityCenterReportExternalFinishViewReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterReportExternalFinishViewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ActivityCenterReportExternalFinishViewReq* CreateInstance()
		{
			return ((::Proto::ActivityCenterReportExternalFinishViewReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterReportExternalFinishViewReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterReportExternalFinishViewReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ActivityCenterReportExternalFinishViewReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterReportExternalFinishViewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterReportExternalFinishViewReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_GET_PARSER_OFFSET))();
		}

		::Proto::ActivityCenterReportExternalFinishViewReq* Clone()
		{
			return ((::Proto::ActivityCenterReportExternalFinishViewReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERREPORTEXTERNALFINISHVIEWREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
