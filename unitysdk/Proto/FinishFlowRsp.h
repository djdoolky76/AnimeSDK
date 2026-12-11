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

#define PROTO_FINISHFLOWRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x650AFB0)
#define PROTO_FINISHFLOWRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x650B260)
#define PROTO_FINISHFLOWRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x650AEE0)
#define PROTO_FINISHFLOWRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x650BAD0)
#define PROTO_FINISHFLOWRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x650B700)
#define PROTO_FINISHFLOWRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x650B0F0)
#define PROTO_FINISHFLOWRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x650B4F0)
#define PROTO_FINISHFLOWRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x650B3C0)
#define PROTO_FINISHFLOWRSP_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x650B4E0)
#define PROTO_FINISHFLOWRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x650B9B0)
#define PROTO_FINISHFLOWRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x650B640)
#define PROTO_FINISHFLOWRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x650B650)
#define PROTO_FINISHFLOWRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x650AFC0)
#define PROTO_FINISHFLOWRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x650B500)
#define PROTO_FINISHFLOWRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x650B210)
#define PROTO_FINISHFLOWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x650B670)
#define PROTO_FINISHFLOWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x650B7F0)
#define PROTO_FINISHFLOWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x650B7B0)
#define PROTO_FINISHFLOWRSP_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x650B6F0)
#define PROTO_FINISHFLOWRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x650BAC0)
#define PROTO_FINISHFLOWRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x650B610)
#define PROTO_FINISHFLOWRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x650AF80)
#define PROTO_FINISHFLOWRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x650B9F0)
#define PROTO_FINISHFLOWRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x650B1F0)
#define PROTO_FINISHFLOWRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x650B1A0)

namespace Proto
{
	inline static constexpr unsigned int FinishFlowRsp_TypeDefinitionIndex = 30029;

	class FinishFlowRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishFlowRsp_TypeDefinitionIndex)->GetStaticField(0x13510, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 flowGuid_; // 0x28

		::System::Void _ctor(::Proto::FinishFlowRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FinishFlowRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishFlowRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishFlowRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_GET_FLOWGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FinishFlowRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishFlowRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FinishFlowRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FinishFlowRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishFlowRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FinishFlowRsp* CreateInstance()
		{
			return ((::Proto::FinishFlowRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FinishFlowRsp* Clone()
		{
			return ((::Proto::FinishFlowRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHFLOWRSP_CLONE_OFFSET))(this);
		}
	};
}
