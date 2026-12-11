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

#define PROTO_RECORDPLAYERPHOTOALIASREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6857800)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6856EF0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x68570E0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6857280)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6856DB0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6857740)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6857850)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_GET_ALIAS_OFFSET UNITYSDK_OFFSET(0x6856CC0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6856FC0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6857490)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6857810)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6857860)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6856CD0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6857320)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6856E70)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6857180)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68574A0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6856F80)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_SET_ALIAS_OFFSET UNITYSDK_OFFSET(0x6856D10)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6856D60)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6857710)
#define PROTO_RECORDPLAYERPHOTOALIASREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6857990)
#define PROTO_RECORDPLAYERPHOTOALIASREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6857640)
#define PROTO_RECORDPLAYERPHOTOALIASREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6856EC0)
#define PROTO_RECORDPLAYERPHOTOALIASREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6857430)

namespace Proto
{
	inline static constexpr unsigned int RecordPlayerPhotoAliasReq_TypeDefinitionIndex = 31754;

	class RecordPlayerPhotoAliasReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RecordPlayerPhotoAliasReq_TypeDefinitionIndex)->GetStaticField(0x17B18, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::String* alias_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RecordPlayerPhotoAliasReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecordPlayerPhotoAliasReq*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* get_Alias()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_GET_ALIAS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RecordPlayerPhotoAliasReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecordPlayerPhotoAliasReq*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::RecordPlayerPhotoAliasReq* CreateInstance()
		{
			return ((::Proto::RecordPlayerPhotoAliasReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RecordPlayerPhotoAliasReq* Clone()
		{
			return ((::Proto::RecordPlayerPhotoAliasReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_CLONE_OFFSET))(this);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void set_Alias(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_SET_ALIAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::RecordPlayerPhotoAliasReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RecordPlayerPhotoAliasReq*&))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RecordPlayerPhotoAliasReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecordPlayerPhotoAliasReq*&))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RecordPlayerPhotoAliasReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecordPlayerPhotoAliasReq*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RecordPlayerPhotoAliasReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RecordPlayerPhotoAliasReq*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECORDPLAYERPHOTOALIASREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
