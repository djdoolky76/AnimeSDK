#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STARMESSAGEREPLYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D4B290)
#define PROTO_STARMESSAGEREPLYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D4BE70)
#define PROTO_STARMESSAGEREPLYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D4B2A0)
#define PROTO_STARMESSAGEREPLYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D4AFA0)
#define PROTO_STARMESSAGEREPLYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4BC10)
#define PROTO_STARMESSAGEREPLYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D4B150)
#define PROTO_STARMESSAGEREPLYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D4C0F0)
#define PROTO_STARMESSAGEREPLYDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7D4C0C0)
#define PROTO_STARMESSAGEREPLYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D4B9D0)
#define PROTO_STARMESSAGEREPLYDATA_GET_FROMTITLEIDLIST_OFFSET UNITYSDK_OFFSET(0x7D4C300)
#define PROTO_STARMESSAGEREPLYDATA_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x7D4C0B0)
#define PROTO_STARMESSAGEREPLYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D4C340)
#define PROTO_STARMESSAGEREPLYDATA_GET_ISINFAVORITES_OFFSET UNITYSDK_OFFSET(0x7D4C140)
#define PROTO_STARMESSAGEREPLYDATA_GET_ISLIKED_OFFSET UNITYSDK_OFFSET(0x7D4BE60)
#define PROTO_STARMESSAGEREPLYDATA_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x7D4C0D0)
#define PROTO_STARMESSAGEREPLYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D4C100)
#define PROTO_STARMESSAGEREPLYDATA_GET_SENDERGENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7D4C350)
#define PROTO_STARMESSAGEREPLYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D4BD00)
#define PROTO_STARMESSAGEREPLYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D4B8C0)
#define PROTO_STARMESSAGEREPLYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D4B010)
#define PROTO_STARMESSAGEREPLYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4BAE0)
#define PROTO_STARMESSAGEREPLYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D4C150)
#define PROTO_STARMESSAGEREPLYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D4B390)
#define PROTO_STARMESSAGEREPLYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D4B9A0)
#define PROTO_STARMESSAGEREPLYDATA_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7D4B950)
#define PROTO_STARMESSAGEREPLYDATA_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x7D4B380)
#define PROTO_STARMESSAGEREPLYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7D4C130)
#define PROTO_STARMESSAGEREPLYDATA_SET_ISINFAVORITES_OFFSET UNITYSDK_OFFSET(0x7D4C0E0)
#define PROTO_STARMESSAGEREPLYDATA_SET_ISLIKED_OFFSET UNITYSDK_OFFSET(0x7D4C380)
#define PROTO_STARMESSAGEREPLYDATA_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0x7D4C370)
#define PROTO_STARMESSAGEREPLYDATA_SET_SENDERGENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7D4C360)
#define PROTO_STARMESSAGEREPLYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D4BE30)
#define PROTO_STARMESSAGEREPLYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D4C310)
#define PROTO_STARMESSAGEREPLYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D4BB30)
#define PROTO_STARMESSAGEREPLYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D4B850)
#define PROTO_STARMESSAGEREPLYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D4B080)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyData_TypeDefinitionIndex = 38968;

	class StarMessageReplyData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_fromTitleIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyData_TypeDefinitionIndex)->GetStaticField(0x167E0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyData_TypeDefinitionIndex)->GetStaticField(0x167E8, 2);
		}
		::System::String* content_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* fromTitleIdList_; // 0x28
		::System::UInt32 id_; // 0x30
		::System::UInt32 fromUid_; // 0x34
		::Proto::GenderPreferenceType senderGenderPreference_; // 0x38
		::System::Boolean isRead_; // 0x3C
		::System::Boolean isLiked_; // 0x3D
		::System::Boolean isInFavorites_; // 0x3E

		::System::Void _ctor(::Proto::StarMessageReplyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA__CCTOR_OFFSET))();
		}

		::Proto::StarMessageReplyData* Clone()
		{
			return ((::Proto::StarMessageReplyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessageReplyData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyData*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StarMessageReplyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplyData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplyData*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::StarMessageReplyData* CreateInstance()
		{
			return ((::Proto::StarMessageReplyData*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsLiked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_ISLIKED_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_FROMUID_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_CONTENT_OFFSET))(this);
		}

		::System::Boolean get_IsRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_ISREAD_OFFSET))(this);
		}

		::System::Void set_IsInFavorites(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_SET_ISINFAVORITES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StarMessageReplyData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplyData*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsInFavorites()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_ISINFAVORITES_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FromTitleIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_FROMTITLEIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_ID_OFFSET))(this);
		}

		::Proto::GenderPreferenceType get_SenderGenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_GET_SENDERGENDERPREFERENCE_OFFSET))(this);
		}

		::System::Void set_SenderGenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_SET_SENDERGENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsRead(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_SET_ISREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLiked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYDATA_SET_ISLIKED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
