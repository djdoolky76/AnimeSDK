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

#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71D0CA0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71D1720)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71D1250)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71D0F30)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D0E10)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71D11B0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71D11A0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D0CF0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71D1600)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71D14C0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71D14D0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D1190)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71D1050)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71D0EC0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71D12E0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71D1370)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71D0CB0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71D1640)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71D17A0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71D1340)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71D1650)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71D1150)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71D0F10)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerGotoSelfWorldOperateRsp_TypeDefinitionIndex = 36419;

	class SocialPlayerGotoSelfWorldOperateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerGotoSelfWorldOperateRsp_TypeDefinitionIndex)->GetStaticField(0x1D070, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialPlayerGotoSelfWorldOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SocialPlayerGotoSelfWorldOperateRsp* CreateInstance()
		{
			return ((::Proto::SocialPlayerGotoSelfWorldOperateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerGotoSelfWorldOperateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerGotoSelfWorldOperateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SocialPlayerGotoSelfWorldOperateRsp* Clone()
		{
			return ((::Proto::SocialPlayerGotoSelfWorldOperateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SocialPlayerGotoSelfWorldOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SocialPlayerGotoSelfWorldOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SocialPlayerGotoSelfWorldOperateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerGotoSelfWorldOperateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldOperateRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDOPERATERSP_TOSTRING_OFFSET))(this);
		}
	};
}
