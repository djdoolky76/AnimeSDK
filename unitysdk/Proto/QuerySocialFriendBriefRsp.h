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
namespace Proto { class SocialFriendBrief; }
namespace System { class String; }

#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70C2100)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70C2520)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70C23C0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70C2110)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C2B70)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70C1DD0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C2B60)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C2670)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_GET_FRIENDLIST_OFFSET UNITYSDK_OFFSET(0x70C23B0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70C2790)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70C27D0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70C2050)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C1BE0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70C1D60)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70C1D10)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70C27F0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70C29F0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70C2630)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70C27E0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70C2D00)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70C20D0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70C28C0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70C22E0)
#define PROTO_QUERYSOCIALFRIENDBRIEFRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70C21A0)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialFriendBriefRsp_TypeDefinitionIndex = 35742;

	class QuerySocialFriendBriefRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialFriendBriefRsp_TypeDefinitionIndex)->GetStaticField(0x1C748, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialFriendBrief*>** StaticGet__repeated_friendList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialFriendBrief*>**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialFriendBriefRsp_TypeDefinitionIndex)->GetStaticField(0x1C750, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendBrief*>* friendList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::QuerySocialFriendBriefRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySocialFriendBriefRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySocialFriendBriefRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::QuerySocialFriendBriefRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::QuerySocialFriendBriefRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::QuerySocialFriendBriefRsp* Clone()
		{
			return ((::Proto::QuerySocialFriendBriefRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendBrief*>* get_FriendList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendBrief*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_GET_FRIENDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::QuerySocialFriendBriefRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::QuerySocialFriendBriefRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySocialFriendBriefRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::QuerySocialFriendBriefRsp* CreateInstance()
		{
			return ((::Proto::QuerySocialFriendBriefRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDBRIEFRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
