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

#define PROTO_QUERYPLAYERPHOTOALIASREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB04C0)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CB0B20)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CB0420)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CB0C90)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB0A70)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CB0370)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB0900)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_GET_ALIAS_OFFSET UNITYSDK_OFFSET(0x7CB01A0)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB0510)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_GET_ISQUERYWORLDOWNER_OFFSET UNITYSDK_OFFSET(0x7CB0630)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CB01D0)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CB0910)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB08C0)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CB0B80)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB0320)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB0210)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB0670)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB04D0)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_SET_ALIAS_OFFSET UNITYSDK_OFFSET(0x7CB02D0)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_SET_ISQUERYWORLDOWNER_OFFSET UNITYSDK_OFFSET(0x7CB08B0)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CB0A40)
#define PROTO_QUERYPLAYERPHOTOALIASREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CB0640)
#define PROTO_QUERYPLAYERPHOTOALIASREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB07E0)
#define PROTO_QUERYPLAYERPHOTOALIASREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CB0D30)
#define PROTO_QUERYPLAYERPHOTOALIASREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB01B0)

namespace Proto
{
	inline static constexpr unsigned int QueryPlayerPhotoAliasReq_TypeDefinitionIndex = 38577;

	class QueryPlayerPhotoAliasReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryPlayerPhotoAliasReq_TypeDefinitionIndex)->GetStaticField(0x1EF30, 2);
		}
		::System::String* alias_; // 0x20
		::System::Boolean isQueryWorldOwner_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::QueryPlayerPhotoAliasReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Alias()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_GET_ALIAS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryPlayerPhotoAliasReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryPlayerPhotoAliasReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::QueryPlayerPhotoAliasReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsQueryWorldOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_GET_ISQUERYWORLDOWNER_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Alias(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_SET_ALIAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsQueryWorldOwner(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_SET_ISQUERYWORLDOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::QueryPlayerPhotoAliasReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::QueryPlayerPhotoAliasReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::QueryPlayerPhotoAliasReq* CreateInstance()
		{
			return ((::Proto::QueryPlayerPhotoAliasReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QueryPlayerPhotoAliasReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::QueryPlayerPhotoAliasReq* Clone()
		{
			return ((::Proto::QueryPlayerPhotoAliasReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASREQ_CLONE_OFFSET))(this);
		}
	};
}
