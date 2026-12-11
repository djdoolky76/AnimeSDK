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

#define PROTO_STARTFLOWREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7023A80)
#define PROTO_STARTFLOWREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7023870)
#define PROTO_STARTFLOWREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7023660)
#define PROTO_STARTFLOWREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7023700)
#define PROTO_STARTFLOWREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7023540)
#define PROTO_STARTFLOWREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7023490)
#define PROTO_STARTFLOWREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7023BC0)
#define PROTO_STARTFLOWREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7023AA0)
#define PROTO_STARTFLOWREQ_GET_FLOWCONFIGID_OFFSET UNITYSDK_OFFSET(0x70236F0)
#define PROTO_STARTFLOWREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7023CA0)
#define PROTO_STARTFLOWREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7023D10)
#define PROTO_STARTFLOWREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7023360)
#define PROTO_STARTFLOWREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7023380)
#define PROTO_STARTFLOWREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70235F0)
#define PROTO_STARTFLOWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7023300)
#define PROTO_STARTFLOWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7023940)
#define PROTO_STARTFLOWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7023E40)
#define PROTO_STARTFLOWREQ_SET_FLOWCONFIGID_OFFSET UNITYSDK_OFFSET(0x7023A90)
#define PROTO_STARTFLOWREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7023CE0)
#define PROTO_STARTFLOWREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7023A50)
#define PROTO_STARTFLOWREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7023BD0)
#define PROTO_STARTFLOWREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7023640)
#define PROTO_STARTFLOWREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7023820)

namespace Proto
{
	inline static constexpr unsigned int StartFlowReq_TypeDefinitionIndex = 35428;

	class StartFlowReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StartFlowReq_TypeDefinitionIndex)->GetStaticField(0x14138, 2);
		}
		::System::UInt64 flowConfigId_; // 0x20

		::System::Void _ctor(::Proto::StartFlowReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowReq*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::StartFlowReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowReq*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StartFlowReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowReq*&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StartFlowReq* CreateInstance()
		{
			return ((::Proto::StartFlowReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_FlowConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_GET_FLOWCONFIGID_OFFSET))(this);
		}

		::Proto::StartFlowReq* Clone()
		{
			return ((::Proto::StartFlowReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FlowConfigId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_SET_FLOWCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StartFlowReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StartFlowReq*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StartFlowReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowReq*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StartFlowReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StartFlowReq*&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
