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

#define PROTO_PASSERBYREADSIGNALRECORDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD0390)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DCFCE0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DCFC50)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DCFD60)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DCF9E0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DCFFD0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD03A0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD0240)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DCF8C0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DD03E0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DD0070)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DCF9D0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DCFE80)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DCFA90)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD01A0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DCFB00)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD0200)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DCFFC0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DD03B0)
#define PROTO_PASSERBYREADSIGNALRECORDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DD0360)
#define PROTO_PASSERBYREADSIGNALRECORDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DCF900)
#define PROTO_PASSERBYREADSIGNALRECORDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DCFF80)
#define PROTO_PASSERBYREADSIGNALRECORDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DCFAE0)

namespace Proto
{
	inline static constexpr unsigned int PasserByReadSignalRecordRsp_TypeDefinitionIndex = 39300;

	class PasserByReadSignalRecordRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByReadSignalRecordRsp_TypeDefinitionIndex)->GetStaticField(0x1F998, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByReadSignalRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PasserByReadSignalRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByReadSignalRecordRsp* CreateInstance()
		{
			return ((::Proto::PasserByReadSignalRecordRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PasserByReadSignalRecordRsp* Clone()
		{
			return ((::Proto::PasserByReadSignalRecordRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PasserByReadSignalRecordRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByReadSignalRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByReadSignalRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByReadSignalRecordRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByReadSignalRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PasserByReadSignalRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByReadSignalRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREADSIGNALRECORDRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
