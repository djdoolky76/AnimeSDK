#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Item; }
namespace System { class String; }

#define PROTO_SOCIALGIFTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C16D40)
#define PROTO_SOCIALGIFTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C16680)
#define PROTO_SOCIALGIFTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C17840)
#define PROTO_SOCIALGIFTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C169C0)
#define PROTO_SOCIALGIFTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C172C0)
#define PROTO_SOCIALGIFTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C174B0)
#define PROTO_SOCIALGIFTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C169A0)
#define PROTO_SOCIALGIFTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C16BF0)
#define PROTO_SOCIALGIFTINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C169B0)
#define PROTO_SOCIALGIFTINFO_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x6C16670)
#define PROTO_SOCIALGIFTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C17470)
#define PROTO_SOCIALGIFTINFO_GET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x6C16D60)
#define PROTO_SOCIALGIFTINFO_GET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x6C16EC0)
#define PROTO_SOCIALGIFTINFO_GET_SOCIALGIFTTYPE_OFFSET UNITYSDK_OFFSET(0x6C17BC0)
#define PROTO_SOCIALGIFTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C17A90)
#define PROTO_SOCIALGIFTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C16D70)
#define PROTO_SOCIALGIFTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C16A50)
#define PROTO_SOCIALGIFTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C17420)
#define PROTO_SOCIALGIFTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C17C00)
#define PROTO_SOCIALGIFTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C16ED0)
#define PROTO_SOCIALGIFTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C16D00)
#define PROTO_SOCIALGIFTINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x6C17270)
#define PROTO_SOCIALGIFTINFO_SET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x6C16D50)
#define PROTO_SOCIALGIFTINFO_SET_SENDTIME_OFFSET UNITYSDK_OFFSET(0x6C17280)
#define PROTO_SOCIALGIFTINFO_SET_SOCIALGIFTTYPE_OFFSET UNITYSDK_OFFSET(0x6C17830)
#define PROTO_SOCIALGIFTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C17BD0)
#define PROTO_SOCIALGIFTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C17290)
#define PROTO_SOCIALGIFTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C17980)
#define PROTO_SOCIALGIFTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C16E10)
#define PROTO_SOCIALGIFTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C16AC0)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftInfo_TypeDefinitionIndex = 33749;

	class SocialGiftInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Item*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftInfo_TypeDefinitionIndex)->GetStaticField(0x19F20, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftInfo_TypeDefinitionIndex)->GetStaticField(0x19F28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* itemList_; // 0x20
		::System::Int64 sendTime_; // 0x28
		::System::UInt32 senderUid_; // 0x30
		::System::UInt32 socialGiftType_; // 0x34
		::System::UInt64 id_; // 0x38

		::System::Void _ctor(::Proto::SocialGiftInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialGiftInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGiftInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_GET_ID_OFFSET))(this);
		}

		::Proto::SocialGiftInfo* Clone()
		{
			return ((::Proto::SocialGiftInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SenderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_SET_SENDERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SenderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_GET_SENDERUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SocialGiftInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_SendTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_GET_SENDTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SendTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_SET_SENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SocialGiftInfo* CreateInstance()
		{
			return ((::Proto::SocialGiftInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SocialGiftInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SocialGiftType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_SET_SOCIALGIFTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGiftInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGiftInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGiftInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SocialGiftType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_GET_SOCIALGIFTTYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
