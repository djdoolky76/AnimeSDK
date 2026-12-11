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

#define PROTO_PLAYERDECIDEGATHERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E84960)
#define PROTO_PLAYERDECIDEGATHERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E84EA0)
#define PROTO_PLAYERDECIDEGATHERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E84D40)
#define PROTO_PLAYERDECIDEGATHERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E851D0)
#define PROTO_PLAYERDECIDEGATHERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E84830)
#define PROTO_PLAYERDECIDEGATHERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E84C90)
#define PROTO_PLAYERDECIDEGATHERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E851A0)
#define PROTO_PLAYERDECIDEGATHERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E849B0)
#define PROTO_PLAYERDECIDEGATHERRSP_GET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x7E85190)
#define PROTO_PLAYERDECIDEGATHERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E84F40)
#define PROTO_PLAYERDECIDEGATHERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E84800)
#define PROTO_PLAYERDECIDEGATHERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E851B0)
#define PROTO_PLAYERDECIDEGATHERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E84F80)
#define PROTO_PLAYERDECIDEGATHERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E85260)
#define PROTO_PLAYERDECIDEGATHERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E848E0)
#define PROTO_PLAYERDECIDEGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E85100)
#define PROTO_PLAYERDECIDEGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E84B00)
#define PROTO_PLAYERDECIDEGATHERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E84970)
#define PROTO_PLAYERDECIDEGATHERRSP_SET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x7E84C80)
#define PROTO_PLAYERDECIDEGATHERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E85180)
#define PROTO_PLAYERDECIDEGATHERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E84AD0)
#define PROTO_PLAYERDECIDEGATHERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E84930)
#define PROTO_PLAYERDECIDEGATHERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E84DD0)
#define PROTO_PLAYERDECIDEGATHERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E850B0)
#define PROTO_PLAYERDECIDEGATHERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E84810)

namespace Proto
{
	inline static constexpr unsigned int PlayerDecideGatherRsp_TypeDefinitionIndex = 27514;

	class PlayerDecideGatherRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerDecideGatherRsp_TypeDefinitionIndex)->GetStaticField(0x1F9C8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Boolean isAccept_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerDecideGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::PlayerDecideGatherRsp* CreateInstance()
		{
			return ((::Proto::PlayerDecideGatherRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerDecideGatherRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerDecideGatherRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsAccept(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_SET_ISACCEPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerDecideGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsAccept()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_GET_ISACCEPT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerDecideGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerDecideGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PlayerDecideGatherRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerDecideGatherRsp* Clone()
		{
			return ((::Proto::PlayerDecideGatherRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerDecideGatherRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
