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

#define PROTO_SOCIALGIFTCLAIMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73B6680)
#define PROTO_SOCIALGIFTCLAIMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73B5920)
#define PROTO_SOCIALGIFTCLAIMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73B60D0)
#define PROTO_SOCIALGIFTCLAIMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73B6690)
#define PROTO_SOCIALGIFTCLAIMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B6230)
#define PROTO_SOCIALGIFTCLAIMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73B5D60)
#define PROTO_SOCIALGIFTCLAIMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73B6220)
#define PROTO_SOCIALGIFTCLAIMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B5800)
#define PROTO_SOCIALGIFTCLAIMRSP_GET_ID_OFFSET UNITYSDK_OFFSET(0x73B69F0)
#define PROTO_SOCIALGIFTCLAIMRSP_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x73B6210)
#define PROTO_SOCIALGIFTCLAIMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73B6890)
#define PROTO_SOCIALGIFTCLAIMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73B5D50)
#define PROTO_SOCIALGIFTCLAIMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73B6A00)
#define PROTO_SOCIALGIFTCLAIMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B64B0)
#define PROTO_SOCIALGIFTCLAIMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73B6440)
#define PROTO_SOCIALGIFTCLAIMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B57B0)
#define PROTO_SOCIALGIFTCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B68D0)
#define PROTO_SOCIALGIFTCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73B5B10)
#define PROTO_SOCIALGIFTCLAIMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B6850)
#define PROTO_SOCIALGIFTCLAIMRSP_SET_ID_OFFSET UNITYSDK_OFFSET(0x73B5B00)
#define PROTO_SOCIALGIFTCLAIMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73B6840)
#define PROTO_SOCIALGIFTCLAIMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73B69C0)
#define PROTO_SOCIALGIFTCLAIMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73B6650)
#define PROTO_SOCIALGIFTCLAIMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73B6540)
#define PROTO_SOCIALGIFTCLAIMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73B6720)
#define PROTO_SOCIALGIFTCLAIMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73B6390)

namespace Proto
{
	inline static constexpr unsigned int SocialGiftClaimRsp_TypeDefinitionIndex = 37174;

	class SocialGiftClaimRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Item*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftClaimRsp_TypeDefinitionIndex)->GetStaticField(0x1DEC8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialGiftClaimRsp_TypeDefinitionIndex)->GetStaticField(0x1DED0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* itemList_; // 0x20
		::System::UInt64 id_; // 0x28
		::System::Int32 retcode_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialGiftClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialGiftClaimRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialGiftClaimRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SocialGiftClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialGiftClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialGiftClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SocialGiftClaimRsp* CreateInstance()
		{
			return ((::Proto::SocialGiftClaimRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SocialGiftClaimRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftClaimRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SocialGiftClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGiftClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialGiftClaimRsp* Clone()
		{
			return ((::Proto::SocialGiftClaimRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALGIFTCLAIMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
