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

#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7C0D0)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C7C450)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C7BD90)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C7C4C0)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7BA60)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C7C320)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C7C1C0)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7BC60)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_GET_NPCCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x6C7BD80)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C7C410)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C7BF80)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7BE50)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C7C1D0)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7BB60)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7BFB0)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7B9E0)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7BC20)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C7C070)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C7C0A0)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7C0E0)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C7C530)
#define PROTO_GIFTBYEXPRESSNPCLISTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7BBB0)

namespace Proto
{
	inline static constexpr unsigned int GiftByExpressNpcListNotify_TypeDefinitionIndex = 34020;

	class GiftByExpressNpcListNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GiftByExpressNpcListNotify_TypeDefinitionIndex)->GetStaticField(0x1A290, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GiftByExpressNpcListNotify_TypeDefinitionIndex)->GetStaticField(0x1A298, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcConfigIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GiftByExpressNpcListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiftByExpressNpcListNotify*))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GiftByExpressNpcListNotify* CreateInstance()
		{
			return ((::Proto::GiftByExpressNpcListNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_GET_NPCCONFIGIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GiftByExpressNpcListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiftByExpressNpcListNotify*))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GiftByExpressNpcListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GiftByExpressNpcListNotify*))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GiftByExpressNpcListNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiftByExpressNpcListNotify*&))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::GiftByExpressNpcListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiftByExpressNpcListNotify*))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::GiftByExpressNpcListNotify* Clone()
		{
			return ((::Proto::GiftByExpressNpcListNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GiftByExpressNpcListNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GiftByExpressNpcListNotify*&))((::PBYTE)hIl2Cpp + PROTO_GIFTBYEXPRESSNPCLISTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
