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

#define PROTO_SYNCFLOWCURNODERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67091D0)
#define PROTO_SYNCFLOWCURNODERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6708F50)
#define PROTO_SYNCFLOWCURNODERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6708E80)
#define PROTO_SYNCFLOWCURNODERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67093A0)
#define PROTO_SYNCFLOWCURNODERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67094C0)
#define PROTO_SYNCFLOWCURNODERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6709130)
#define PROTO_SYNCFLOWCURNODERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67095C0)
#define PROTO_SYNCFLOWCURNODERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6709220)
#define PROTO_SYNCFLOWCURNODERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6708F10)
#define PROTO_SYNCFLOWCURNODERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67098D0)
#define PROTO_SYNCFLOWCURNODERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6709610)
#define PROTO_SYNCFLOWCURNODERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6709600)
#define PROTO_SYNCFLOWCURNODERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6709030)
#define PROTO_SYNCFLOWCURNODERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6709570)
#define PROTO_SYNCFLOWCURNODERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6709340)
#define PROTO_SYNCFLOWCURNODERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6709750)
#define PROTO_SYNCFLOWCURNODERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67091E0)
#define PROTO_SYNCFLOWCURNODERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6709740)
#define PROTO_SYNCFLOWCURNODERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67098A0)
#define PROTO_SYNCFLOWCURNODERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67095D0)
#define PROTO_SYNCFLOWCURNODERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6708DB0)
#define PROTO_SYNCFLOWCURNODERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6709010)
#define PROTO_SYNCFLOWCURNODERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6708FD0)

namespace Proto
{
	inline static constexpr unsigned int SyncFlowCurNodeRsp_TypeDefinitionIndex = 31225;

	class SyncFlowCurNodeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncFlowCurNodeRsp_TypeDefinitionIndex)->GetStaticField(0x14180, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SyncFlowCurNodeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncFlowCurNodeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncFlowCurNodeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SyncFlowCurNodeRsp* Clone()
		{
			return ((::Proto::SyncFlowCurNodeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_CLONE_OFFSET))(this);
		}

		static ::Proto::SyncFlowCurNodeRsp* CreateInstance()
		{
			return ((::Proto::SyncFlowCurNodeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SyncFlowCurNodeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncFlowCurNodeRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SyncFlowCurNodeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncFlowCurNodeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncFlowCurNodeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODERSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
