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
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_FRIENDRECOMMENDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7486070)
#define PROTO_FRIENDRECOMMENDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7486530)
#define PROTO_FRIENDRECOMMENDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7486870)
#define PROTO_FRIENDRECOMMENDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74869A0)
#define PROTO_FRIENDRECOMMENDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74863C0)
#define PROTO_FRIENDRECOMMENDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7486640)
#define PROTO_FRIENDRECOMMENDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7486360)
#define PROTO_FRIENDRECOMMENDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7486200)
#define PROTO_FRIENDRECOMMENDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7486320)
#define PROTO_FRIENDRECOMMENDRSP_GET_PLAYERLIST_OFFSET UNITYSDK_OFFSET(0x7486520)
#define PROTO_FRIENDRECOMMENDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7486080)
#define PROTO_FRIENDRECOMMENDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7486AA0)
#define PROTO_FRIENDRECOMMENDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7485FF0)
#define PROTO_FRIENDRECOMMENDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7486A30)
#define PROTO_FRIENDRECOMMENDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7486370)
#define PROTO_FRIENDRECOMMENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7486C40)
#define PROTO_FRIENDRECOMMENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7486090)
#define PROTO_FRIENDRECOMMENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7486C00)
#define PROTO_FRIENDRECOMMENDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7486D10)
#define PROTO_FRIENDRECOMMENDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7486E30)
#define PROTO_FRIENDRECOMMENDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7486BD0)
#define PROTO_FRIENDRECOMMENDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7486D20)
#define PROTO_FRIENDRECOMMENDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7485F40)
#define PROTO_FRIENDRECOMMENDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7485E30)

namespace Proto
{
	inline static constexpr unsigned int FriendRecommendRsp_TypeDefinitionIndex = 37598;

	class FriendRecommendRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerInfo*>** StaticGet__repeated_playerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FriendRecommendRsp_TypeDefinitionIndex)->GetStaticField(0x1E340, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRecommendRsp_TypeDefinitionIndex)->GetStaticField(0x1E348, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>* playerList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::FriendRecommendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRecommendRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FriendRecommendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRecommendRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FriendRecommendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRecommendRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRecommendRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRecommendRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::FriendRecommendRsp* CreateInstance()
		{
			return ((::Proto::FriendRecommendRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>* get_PlayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_GET_PLAYERLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRecommendRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRecommendRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FriendRecommendRsp* Clone()
		{
			return ((::Proto::FriendRecommendRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FriendRecommendRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRecommendRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDRSP_TOSTRING_OFFSET))(this);
		}
	};
}
