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

#define PROTO_HOLDINGHANDSSTARTINVITERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6649C90)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x664A1D0)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x664A290)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x664A370)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x664A120)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x664A590)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6649E30)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6649E40)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x664A250)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x664A0C0)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x664A690)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x664A0B0)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x664A490)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x664A0D0)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6649D00)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6649F60)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x664A320)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x664A360)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x664A660)
#define PROTO_HOLDINGHANDSSTARTINVITERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x664A630)
#define PROTO_HOLDINGHANDSSTARTINVITERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6649D60)
#define PROTO_HOLDINGHANDSSTARTINVITERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6649CE0)
#define PROTO_HOLDINGHANDSSTARTINVITERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6649CA0)

namespace Proto
{
	inline static constexpr unsigned int HoldingHandsStartInviteRsp_TypeDefinitionIndex = 30821;

	class HoldingHandsStartInviteRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HoldingHandsStartInviteRsp_TypeDefinitionIndex)->GetStaticField(0x16420, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::HoldingHandsStartInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsStartInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::HoldingHandsStartInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HoldingHandsStartInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::HoldingHandsStartInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsStartInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HoldingHandsStartInviteRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HoldingHandsStartInviteRsp*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::HoldingHandsStartInviteRsp* CreateInstance()
		{
			return ((::Proto::HoldingHandsStartInviteRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HoldingHandsStartInviteRsp* Clone()
		{
			return ((::Proto::HoldingHandsStartInviteRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HoldingHandsStartInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsStartInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HoldingHandsStartInviteRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingHandsStartInviteRsp*&))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOLDINGHANDSSTARTINVITERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
