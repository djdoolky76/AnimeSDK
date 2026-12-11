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

#define PROTO_SCOREBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D64F10)
#define PROTO_SCOREBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D655B0)
#define PROTO_SCOREBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D65810)
#define PROTO_SCOREBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D65070)
#define PROTO_SCOREBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D652F0)
#define PROTO_SCOREBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D65680)
#define PROTO_SCOREBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D658A0)
#define PROTO_SCOREBLUEPRINTREQ_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6D658B0)
#define PROTO_SCOREBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D65450)
#define PROTO_SCOREBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D65570)
#define PROTO_SCOREBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D64F40)
#define PROTO_SCOREBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D64F20)
#define PROTO_SCOREBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D65190)
#define PROTO_SCOREBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D653A0)
#define PROTO_SCOREBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D658F0)
#define PROTO_SCOREBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D64E00)
#define PROTO_SCOREBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D65410)
#define PROTO_SCOREBLUEPRINTREQ_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6D65800)
#define PROTO_SCOREBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D65950)
#define PROTO_SCOREBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D658C0)
#define PROTO_SCOREBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D65730)
#define PROTO_SCOREBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D653F0)
#define PROTO_SCOREBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D652A0)

namespace Proto
{
	inline static constexpr unsigned int ScoreBlueprintReq_TypeDefinitionIndex = 34553;

	class ScoreBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScoreBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1A960, 2);
		}
		::System::UInt64 bpGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ScoreBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ScoreBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ScoreBlueprintReq* Clone()
		{
			return ((::Proto::ScoreBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::ScoreBlueprintReq* CreateInstance()
		{
			return ((::Proto::ScoreBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ScoreBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScoreBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ScoreBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ScoreBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ScoreBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScoreBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_GET_BPGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCOREBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}
	};
}
