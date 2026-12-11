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

#define PROTO_ITEMGIFTBOXEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66BAB60)
#define PROTO_ITEMGIFTBOXEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66BAC40)
#define PROTO_ITEMGIFTBOXEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x66BADD0)
#define PROTO_ITEMGIFTBOXEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x66BA830)
#define PROTO_ITEMGIFTBOXEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66BAE60)
#define PROTO_ITEMGIFTBOXEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66BAA90)
#define PROTO_ITEMGIFTBOXEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x66BAC30)
#define PROTO_ITEMGIFTBOXEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66BAD10)
#define PROTO_ITEMGIFTBOXEXTENSION_GET_GIFTITEMID_OFFSET UNITYSDK_OFFSET(0x66BAF10)
#define PROTO_ITEMGIFTBOXEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66BABF0)
#define PROTO_ITEMGIFTBOXEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66BB160)
#define PROTO_ITEMGIFTBOXEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66BB030)
#define PROTO_ITEMGIFTBOXEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66BA950)
#define PROTO_ITEMGIFTBOXEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66BACC0)
#define PROTO_ITEMGIFTBOXEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66BAB90)
#define PROTO_ITEMGIFTBOXEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66BAF20)
#define PROTO_ITEMGIFTBOXEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66BB170)
#define PROTO_ITEMGIFTBOXEXTENSION_SET_GIFTITEMID_OFFSET UNITYSDK_OFFSET(0x66BB1E0)
#define PROTO_ITEMGIFTBOXEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66BB1B0)
#define PROTO_ITEMGIFTBOXEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x66BAB30)
#define PROTO_ITEMGIFTBOXEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x66BA760)
#define PROTO_ITEMGIFTBOXEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66BAA50)
#define PROTO_ITEMGIFTBOXEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x66BAB70)

namespace Proto
{
	inline static constexpr unsigned int ItemGiftBoxExtension_TypeDefinitionIndex = 31030;

	class ItemGiftBoxExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemGiftBoxExtension_TypeDefinitionIndex)->GetStaticField(0x16428, 2);
		}
		::System::UInt32 giftItemId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemGiftBoxExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemGiftBoxExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ItemGiftBoxExtension* Clone()
		{
			return ((::Proto::ItemGiftBoxExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ItemGiftBoxExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemGiftBoxExtension*&))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ItemGiftBoxExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemGiftBoxExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemGiftBoxExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemGiftBoxExtension*&))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ItemGiftBoxExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemGiftBoxExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ItemGiftBoxExtension* CreateInstance()
		{
			return ((::Proto::ItemGiftBoxExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_GiftItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_GET_GIFTITEMID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ItemGiftBoxExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemGiftBoxExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GiftItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMGIFTBOXEXTENSION_SET_GIFTITEMID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
