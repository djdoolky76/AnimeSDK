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

#define PROTO_FINISHFLOWREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x737E810)
#define PROTO_FINISHFLOWREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x737F180)
#define PROTO_FINISHFLOWREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x737F030)
#define PROTO_FINISHFLOWREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x737ED50)
#define PROTO_FINISHFLOWREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x737EB80)
#define PROTO_FINISHFLOWREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x737EA60)
#define PROTO_FINISHFLOWREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x737EB70)
#define PROTO_FINISHFLOWREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x737EEE0)
#define PROTO_FINISHFLOWREQ_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x737E7E0)
#define PROTO_FINISHFLOWREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x737F0C0)
#define PROTO_FINISHFLOWREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x737EEC0)
#define PROTO_FINISHFLOWREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x737E820)
#define PROTO_FINISHFLOWREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x737E950)
#define PROTO_FINISHFLOWREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x737EC30)
#define PROTO_FINISHFLOWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x737EB10)
#define PROTO_FINISHFLOWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x737E6D0)
#define PROTO_FINISHFLOWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x737F140)
#define PROTO_FINISHFLOWREQ_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x737F130)
#define PROTO_FINISHFLOWREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x737F000)
#define PROTO_FINISHFLOWREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x737F100)
#define PROTO_FINISHFLOWREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x737EC80)
#define PROTO_FINISHFLOWREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x737EE70)
#define PROTO_FINISHFLOWREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x737E7F0)

namespace Proto
{
	inline static constexpr unsigned int FinishFlowReq_TypeDefinitionIndex = 37051;

	class FinishFlowReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishFlowReq_TypeDefinitionIndex)->GetStaticField(0x13508, 2);
		}
		::System::UInt64 flowGuid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FinishFlowReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_GET_FLOWGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FinishFlowReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::FinishFlowReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishFlowReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FinishFlowReq* CreateInstance()
		{
			return ((::Proto::FinishFlowReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::FinishFlowReq* Clone()
		{
			return ((::Proto::FinishFlowReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FinishFlowReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishFlowReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishFlowReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::FinishFlowReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
