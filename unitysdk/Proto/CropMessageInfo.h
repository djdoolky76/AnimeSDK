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

#define PROTO_CROPMESSAGEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7011550)
#define PROTO_CROPMESSAGEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7011150)
#define PROTO_CROPMESSAGEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7010A80)
#define PROTO_CROPMESSAGEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7010D20)
#define PROTO_CROPMESSAGEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7010570)
#define PROTO_CROPMESSAGEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7010970)
#define PROTO_CROPMESSAGEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7011580)
#define PROTO_CROPMESSAGEINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x70115A0)
#define PROTO_CROPMESSAGEINFO_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7010960)
#define PROTO_CROPMESSAGEINFO_GET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x70115B0)
#define PROTO_CROPMESSAGEINFO_GET_CROPTAGNAME_OFFSET UNITYSDK_OFFSET(0x7010B90)
#define PROTO_CROPMESSAGEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7010300)
#define PROTO_CROPMESSAGEINFO_GET_LIKES_OFFSET UNITYSDK_OFFSET(0x7010D10)
#define PROTO_CROPMESSAGEINFO_GET_MARKETID_OFFSET UNITYSDK_OFFSET(0x7011D80)
#define PROTO_CROPMESSAGEINFO_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x7010E90)
#define PROTO_CROPMESSAGEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7010B30)
#define PROTO_CROPMESSAGEINFO_GET_USERID_OFFSET UNITYSDK_OFFSET(0x7011DA0)
#define PROTO_CROPMESSAGEINFO_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0x7011D90)
#define PROTO_CROPMESSAGEINFO_GET_ZONE_OFFSET UNITYSDK_OFFSET(0x7011560)
#define PROTO_CROPMESSAGEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70107C0)
#define PROTO_CROPMESSAGEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7010430)
#define PROTO_CROPMESSAGEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7010BA0)
#define PROTO_CROPMESSAGEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7010620)
#define PROTO_CROPMESSAGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7010EB0)
#define PROTO_CROPMESSAGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70115C0)
#define PROTO_CROPMESSAGEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70102D0)
#define PROTO_CROPMESSAGEINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x7011570)
#define PROTO_CROPMESSAGEINFO_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x70108C0)
#define PROTO_CROPMESSAGEINFO_SET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x7010EA0)
#define PROTO_CROPMESSAGEINFO_SET_CROPTAGNAME_OFFSET UNITYSDK_OFFSET(0x7010910)
#define PROTO_CROPMESSAGEINFO_SET_LIKES_OFFSET UNITYSDK_OFFSET(0x7010560)
#define PROTO_CROPMESSAGEINFO_SET_MARKETID_OFFSET UNITYSDK_OFFSET(0x7010420)
#define PROTO_CROPMESSAGEINFO_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x7011140)
#define PROTO_CROPMESSAGEINFO_SET_USERID_OFFSET UNITYSDK_OFFSET(0x7011590)
#define PROTO_CROPMESSAGEINFO_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0x7010870)
#define PROTO_CROPMESSAGEINFO_SET_ZONE_OFFSET UNITYSDK_OFFSET(0x70106A0)
#define PROTO_CROPMESSAGEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7010B60)
#define PROTO_CROPMESSAGEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7011520)
#define PROTO_CROPMESSAGEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x70106F0)
#define PROTO_CROPMESSAGEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7010DF0)
#define PROTO_CROPMESSAGEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7010670)

namespace Proto
{
	inline static constexpr unsigned int CropMessageInfo_TypeDefinitionIndex = 35377;

	class CropMessageInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropMessageInfo_TypeDefinitionIndex)->GetStaticField(0x18BF8, 2);
		}
		::System::String* username_; // 0x20
		::System::String* zone_; // 0x28
		::System::String* content_; // 0x30
		::System::String* cropTagName_; // 0x38
		::System::UInt32 avatarId_; // 0x40
		::System::UInt32 createTime_; // 0x44
		::System::UInt32 likes_; // 0x48
		::System::UInt32 marketId_; // 0x4C
		::System::UInt32 messageId_; // 0x50
		::System::UInt32 userId_; // 0x54

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CropMessageInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMessageInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_MARKETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Likes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_LIKES_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CropMessageInfo* CreateInstance()
		{
			return ((::Proto::CropMessageInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Zone(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_ZONE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CropMessageInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMessageInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_CONTENT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CropMessageInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMessageInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Username(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_USERNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_TOSTRING_OFFSET))(this);
		}

		::System::String* get_CropTagName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_CROPTAGNAME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CropMessageInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMessageInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Likes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_LIKES_OFFSET))(this);
		}

		::Proto::CropMessageInfo* Clone()
		{
			return ((::Proto::CropMessageInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_MessageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_MESSAGEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_CreateTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_CREATETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MessageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_MESSAGEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CropMessageInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropMessageInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_Zone()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_ZONE_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CropMessageInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropMessageInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_UserId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_USERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_AVATARID_OFFSET))(this);
		}

		::System::UInt32 get_CreateTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_CREATETIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_MarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_MARKETID_OFFSET))(this);
		}

		::System::String* get_Username()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_USERNAME_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_UserId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_GET_USERID_OFFSET))(this);
		}

		::System::Void set_CropTagName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CROPMESSAGEINFO_SET_CROPTAGNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
