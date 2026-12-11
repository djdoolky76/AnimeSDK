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

#define PROTO_FINISHSCOREBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70755F0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7075D20)
#define PROTO_FINISHSCOREBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70759B0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7075C40)
#define PROTO_FINISHSCOREBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70756F0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70758D0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7075E90)
#define PROTO_FINISHSCOREBLUEPRINTRSP_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7075A50)
#define PROTO_FINISHSCOREBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7075AA0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7075C00)
#define PROTO_FINISHSCOREBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7075E80)
#define PROTO_FINISHSCOREBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7075EA0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7075600)
#define PROTO_FINISHSCOREBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70757C0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70756A0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7075620)
#define PROTO_FINISHSCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7075FD0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7075A60)
#define PROTO_FINISHSCOREBLUEPRINTRSP_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x70755E0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7075BF0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7075BC0)
#define PROTO_FINISHSCOREBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7075980)
#define PROTO_FINISHSCOREBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7076190)
#define PROTO_FINISHSCOREBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70757A0)
#define PROTO_FINISHSCOREBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7075CD0)

namespace Proto
{
	inline static constexpr unsigned int FinishScoreBlueprintRsp_TypeDefinitionIndex = 35601;

	class FinishScoreBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishScoreBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1C088, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 bpGuid_; // 0x28

		::System::Void _ctor(::Proto::FinishScoreBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::FinishScoreBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishScoreBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishScoreBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::FinishScoreBlueprintRsp* CreateInstance()
		{
			return ((::Proto::FinishScoreBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::FinishScoreBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishScoreBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FinishScoreBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_GET_BPGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::Proto::FinishScoreBlueprintRsp* Clone()
		{
			return ((::Proto::FinishScoreBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FinishScoreBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishScoreBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSCOREBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
