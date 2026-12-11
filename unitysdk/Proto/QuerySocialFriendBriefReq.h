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
namespace System { class String; }

#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7440670)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7440DC0)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7440570)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7440680)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7440A30)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7440B80)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7440660)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7440910)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_GET_FRIENDUIDLIST_OFFSET UNITYSDK_OFFSET(0x7440E30)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7440C70)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7440E40)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7440380)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74406F0)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7440B30)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74404B0)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7440E70)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74408D0)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7440630)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7440CB0)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7440CE0)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7440840)
#define PROTO_QUERYSOCIALFRIENDBRIEFREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7440310)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialFriendBriefReq_TypeDefinitionIndex = 37448;

	class QuerySocialFriendBriefReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_friendUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialFriendBriefReq_TypeDefinitionIndex)->GetStaticField(0x1E110, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialFriendBriefReq_TypeDefinitionIndex)->GetStaticField(0x1E118, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* friendUidList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::QuerySocialFriendBriefReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::QuerySocialFriendBriefReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySocialFriendBriefReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::QuerySocialFriendBriefReq* Clone()
		{
			return ((::Proto::QuerySocialFriendBriefReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::QuerySocialFriendBriefReq* CreateInstance()
		{
			return ((::Proto::QuerySocialFriendBriefReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::QuerySocialFriendBriefReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySocialFriendBriefReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySocialFriendBriefReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::QuerySocialFriendBriefReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FriendUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_GET_FRIENDUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::QuerySocialFriendBriefReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
