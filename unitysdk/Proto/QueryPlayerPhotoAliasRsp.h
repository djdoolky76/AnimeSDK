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

#define PROTO_QUERYPLAYERPHOTOALIASRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7424250)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7424FD0)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x74243A0)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74245A0)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7424B70)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74251B0)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7425280)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_GET_ALIAS_OFFSET UNITYSDK_OFFSET(0x7424330)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7424480)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x7424B60)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7424350)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7424340)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_GET_UPDATETIME_OFFSET UNITYSDK_OFFSET(0x7425290)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74252A0)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7424840)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7424650)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7424C30)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74249A0)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7424C90)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7424440)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_SET_ALIAS_OFFSET UNITYSDK_OFFSET(0x7424AE0)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x74247F0)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7424C80)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_SET_UPDATETIME_OFFSET UNITYSDK_OFFSET(0x7424390)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7424220)
#define PROTO_QUERYPLAYERPHOTOALIASRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7424970)
#define PROTO_QUERYPLAYERPHOTOALIASRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7424260)
#define PROTO_QUERYPLAYERPHOTOALIASRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7424B30)
#define PROTO_QUERYPLAYERPHOTOALIASRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7424780)

namespace Proto
{
	inline static constexpr unsigned int QueryPlayerPhotoAliasRsp_TypeDefinitionIndex = 37377;

	class QueryPlayerPhotoAliasRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryPlayerPhotoAliasRsp_TypeDefinitionIndex)->GetStaticField(0x1E208, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::String* alias_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 updateTime_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::QueryPlayerPhotoAliasRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Alias()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_GET_ALIAS_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_UpdateTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_SET_UPDATETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::QueryPlayerPhotoAliasRsp* Clone()
		{
			return ((::Proto::QueryPlayerPhotoAliasRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_GET_FILEKEY_OFFSET))(this);
		}

		static ::Proto::QueryPlayerPhotoAliasRsp* CreateInstance()
		{
			return ((::Proto::QueryPlayerPhotoAliasRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QueryPlayerPhotoAliasRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::QueryPlayerPhotoAliasRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::QueryPlayerPhotoAliasRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int64 get_UpdateTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_GET_UPDATETIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::QueryPlayerPhotoAliasRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryPlayerPhotoAliasRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryPlayerPhotoAliasRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryPlayerPhotoAliasRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Alias(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_QUERYPLAYERPHOTOALIASRSP_SET_ALIAS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
