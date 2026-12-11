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
namespace Proto { class SocialFriendInfo; }
namespace System { class String; }

#define PROTO_QUERYSOCIALFRIENDINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6914FC0)
#define PROTO_QUERYSOCIALFRIENDINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6915160)
#define PROTO_QUERYSOCIALFRIENDINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6914E90)
#define PROTO_QUERYSOCIALFRIENDINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6914420)
#define PROTO_QUERYSOCIALFRIENDINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6915300)
#define PROTO_QUERYSOCIALFRIENDINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6914B30)
#define PROTO_QUERYSOCIALFRIENDINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69152F0)
#define PROTO_QUERYSOCIALFRIENDINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6914300)
#define PROTO_QUERYSOCIALFRIENDINFORSP_GET_FRIENDINFOLIST_OFFSET UNITYSDK_OFFSET(0x6915150)
#define PROTO_QUERYSOCIALFRIENDINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6914630)
#define PROTO_QUERYSOCIALFRIENDINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6915110)
#define PROTO_QUERYSOCIALFRIENDINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6914FD0)
#define PROTO_QUERYSOCIALFRIENDINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6914AB0)
#define PROTO_QUERYSOCIALFRIENDINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69144B0)
#define PROTO_QUERYSOCIALFRIENDINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6915270)
#define PROTO_QUERYSOCIALFRIENDINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6914890)
#define PROTO_QUERYSOCIALFRIENDINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6914720)
#define PROTO_QUERYSOCIALFRIENDINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6914A70)
#define PROTO_QUERYSOCIALFRIENDINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6915100)
#define PROTO_QUERYSOCIALFRIENDINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69152C0)
#define PROTO_QUERYSOCIALFRIENDINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6915120)
#define PROTO_QUERYSOCIALFRIENDINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6914960)
#define PROTO_QUERYSOCIALFRIENDINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6914520)
#define PROTO_QUERYSOCIALFRIENDINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6914670)

namespace Proto
{
	inline static constexpr unsigned int QuerySocialFriendInfoRsp_TypeDefinitionIndex = 32159;

	class QuerySocialFriendInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialFriendInfo*>** StaticGet__repeated_friendInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialFriendInfo*>**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialFriendInfoRsp_TypeDefinitionIndex)->GetStaticField(0x17F88, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySocialFriendInfoRsp_TypeDefinitionIndex)->GetStaticField(0x17F90, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendInfo*>* friendInfoList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::QuerySocialFriendInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::QuerySocialFriendInfoRsp* Clone()
		{
			return ((::Proto::QuerySocialFriendInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::QuerySocialFriendInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::QuerySocialFriendInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendInfo*>* get_FriendInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialFriendInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_GET_FRIENDINFOLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySocialFriendInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySocialFriendInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::QuerySocialFriendInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySocialFriendInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::QuerySocialFriendInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::QuerySocialFriendInfoRsp* CreateInstance()
		{
			return ((::Proto::QuerySocialFriendInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSOCIALFRIENDINFORSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
