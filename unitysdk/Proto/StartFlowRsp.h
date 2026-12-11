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

#define PROTO_STARTFLOWRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D28E20)
#define PROTO_STARTFLOWRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D28A60)
#define PROTO_STARTFLOWRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D28890)
#define PROTO_STARTFLOWRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D293B0)
#define PROTO_STARTFLOWRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D292D0)
#define PROTO_STARTFLOWRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D287D0)
#define PROTO_STARTFLOWRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D28DE0)
#define PROTO_STARTFLOWRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D29530)
#define PROTO_STARTFLOWRSP_GET_FLOWCONFIGID_OFFSET UNITYSDK_OFFSET(0x7D287C0)
#define PROTO_STARTFLOWRSP_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x7D28A20)
#define PROTO_STARTFLOWRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D294A0)
#define PROTO_STARTFLOWRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D293A0)
#define PROTO_STARTFLOWRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D28E30)
#define PROTO_STARTFLOWRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D28C90)
#define PROTO_STARTFLOWRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D28CC0)
#define PROTO_STARTFLOWRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D289D0)
#define PROTO_STARTFLOWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D28930)
#define PROTO_STARTFLOWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D29040)
#define PROTO_STARTFLOWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D294F0)
#define PROTO_STARTFLOWRSP_SET_FLOWCONFIGID_OFFSET UNITYSDK_OFFSET(0x7D28920)
#define PROTO_STARTFLOWRSP_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x7D29030)
#define PROTO_STARTFLOWRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D294E0)
#define PROTO_STARTFLOWRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D28A30)
#define PROTO_STARTFLOWRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D28DF0)
#define PROTO_STARTFLOWRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D28F60)
#define PROTO_STARTFLOWRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D29380)
#define PROTO_STARTFLOWRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D29450)

namespace Proto
{
	inline static constexpr unsigned int StartFlowRsp_TypeDefinitionIndex = 38879;

	class StartFlowRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StartFlowRsp_TypeDefinitionIndex)->GetStaticField(0x14140, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 flowGuid_; // 0x28
		::System::UInt64 flowConfigId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StartFlowRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowRsp*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_FlowConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_GET_FLOWCONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StartFlowRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowRsp*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FlowConfigId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_SET_FLOWCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StartFlowRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StartFlowRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_GET_FLOWGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::StartFlowRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowRsp*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StartFlowRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartFlowRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::StartFlowRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StartFlowRsp*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StartFlowRsp* CreateInstance()
		{
			return ((::Proto::StartFlowRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::StartFlowRsp* Clone()
		{
			return ((::Proto::StartFlowRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTFLOWRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
