#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BehaviourRecord; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_REPORTBEHAVIOURSTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6745C00)
#define PROTO_REPORTBEHAVIOURSTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6746170)
#define PROTO_REPORTBEHAVIOURSTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67453F0)
#define PROTO_REPORTBEHAVIOURSTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6745930)
#define PROTO_REPORTBEHAVIOURSTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6745D80)
#define PROTO_REPORTBEHAVIOURSTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6745C90)
#define PROTO_REPORTBEHAVIOURSTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6745FE0)
#define PROTO_REPORTBEHAVIOURSTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67452D0)
#define PROTO_REPORTBEHAVIOURSTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6745C50)
#define PROTO_REPORTBEHAVIOURSTARTREQ_GET_RECORD_OFFSET UNITYSDK_OFFSET(0x6746350)
#define PROTO_REPORTBEHAVIOURSTARTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6745E90)
#define PROTO_REPORTBEHAVIOURSTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6745FF0)
#define PROTO_REPORTBEHAVIOURSTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67455B0)
#define PROTO_REPORTBEHAVIOURSTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6745AA0)
#define PROTO_REPORTBEHAVIOURSTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6745E30)
#define PROTO_REPORTBEHAVIOURSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67461F0)
#define PROTO_REPORTBEHAVIOURSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6745810)
#define PROTO_REPORTBEHAVIOURSTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6745C10)
#define PROTO_REPORTBEHAVIOURSTARTREQ_SET_RECORD_OFFSET UNITYSDK_OFFSET(0x6745F00)
#define PROTO_REPORTBEHAVIOURSTARTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6745E80)
#define PROTO_REPORTBEHAVIOURSTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6745EA0)
#define PROTO_REPORTBEHAVIOURSTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6745ED0)
#define PROTO_REPORTBEHAVIOURSTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6745F10)
#define PROTO_REPORTBEHAVIOURSTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67457F0)
#define PROTO_REPORTBEHAVIOURSTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67456E0)

namespace Proto
{
	inline static constexpr unsigned int ReportBehaviourStartReq_TypeDefinitionIndex = 31378;

	class ReportBehaviourStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportBehaviourStartReq_TypeDefinitionIndex)->GetStaticField(0x16C48, 2);
		}
		::Proto::BehaviourRecord* record_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28

		::System::Void _ctor(::Proto::ReportBehaviourStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportBehaviourStartReq* Clone()
		{
			return ((::Proto::ReportBehaviourStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ReportBehaviourStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ReportBehaviourStartReq* CreateInstance()
		{
			return ((::Proto::ReportBehaviourStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Record(::Proto::BehaviourRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_SET_RECORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReportBehaviourStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportBehaviourStartReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReportBehaviourStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::ReportBehaviourStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportBehaviourStartReq*))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportBehaviourStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportBehaviourStartReq*&))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::BehaviourRecord* get_Record()
		{
			return ((::Proto::BehaviourRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTBEHAVIOURSTARTREQ_GET_RECORD_OFFSET))(this);
		}
	};
}
