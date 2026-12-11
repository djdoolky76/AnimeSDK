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

#define PROTO_VISITHOLDINGSIGNOWNERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E34740)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E34E00)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E34D60)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E349A0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E34E80)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E348C0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E34960)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E344C0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E34C50)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E347B0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E34DF0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E34B20)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E347C0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E34F30)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E34750)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E345E0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E34480)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E34730)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E34F80)
#define PROTO_VISITHOLDINGSIGNOWNERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E34970)
#define PROTO_VISITHOLDINGSIGNOWNERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E34C90)
#define PROTO_VISITHOLDINGSIGNOWNERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E34AC0)
#define PROTO_VISITHOLDINGSIGNOWNERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E34B00)

namespace Proto
{
	inline static constexpr unsigned int VisitHoldingSignOwnerRsp_TypeDefinitionIndex = 39490;

	class VisitHoldingSignOwnerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitHoldingSignOwnerRsp_TypeDefinitionIndex)->GetStaticField(0x1F800, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::VisitHoldingSignOwnerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VisitHoldingSignOwnerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::VisitHoldingSignOwnerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitHoldingSignOwnerRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::VisitHoldingSignOwnerRsp* Clone()
		{
			return ((::Proto::VisitHoldingSignOwnerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::VisitHoldingSignOwnerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::VisitHoldingSignOwnerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::VisitHoldingSignOwnerRsp* CreateInstance()
		{
			return ((::Proto::VisitHoldingSignOwnerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::VisitHoldingSignOwnerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitHoldingSignOwnerRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITHOLDINGSIGNOWNERRSP_TOSTRING_OFFSET))(this);
		}
	};
}
