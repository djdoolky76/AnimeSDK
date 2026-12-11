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
namespace Proto { class FriendBestieMoment; }
namespace System { class String; }

#define PROTO_FRIENDBESTIEALLMOMENTSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A8C4B0)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A8C920)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A8C170)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A8C2D0)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A8CE90)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A8BEF0)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A8CAB0)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A8CD70)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_MOMENTLIST_OFFSET UNITYSDK_OFFSET(0x6A8D160)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A8C4C0)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A8CC20)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6A8D020)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A8D030)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A8CAC0)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A8BE80)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A8C530)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A8CC40)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A8C590)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A8CD30)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A8CC30)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6A8C580)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A8C500)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A8C8F0)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A8C7C0)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A8C360)
#define PROTO_FRIENDBESTIEALLMOMENTSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A8CB50)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieAllMomentsRsp_TypeDefinitionIndex = 33154;

	class FriendBestieAllMomentsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FriendBestieMoment*>** StaticGet__repeated_momentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FriendBestieMoment*>**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieAllMomentsRsp_TypeDefinitionIndex)->GetStaticField(0x18C10, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieAllMomentsRsp_TypeDefinitionIndex)->GetStaticField(0x18C18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMoment*>* momentList_; // 0x20
		::System::UInt32 targetUid_; // 0x28
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendBestieAllMomentsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieAllMomentsRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FriendBestieAllMomentsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieAllMomentsRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FriendBestieAllMomentsRsp* Clone()
		{
			return ((::Proto::FriendBestieAllMomentsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendBestieAllMomentsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendBestieAllMomentsRsp*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendBestieAllMomentsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendBestieAllMomentsRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FriendBestieAllMomentsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieAllMomentsRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FriendBestieAllMomentsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieAllMomentsRsp*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::FriendBestieAllMomentsRsp* CreateInstance()
		{
			return ((::Proto::FriendBestieAllMomentsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMoment*>* get_MomentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMoment*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEALLMOMENTSRSP_GET_MOMENTLIST_OFFSET))(this);
		}
	};
}
