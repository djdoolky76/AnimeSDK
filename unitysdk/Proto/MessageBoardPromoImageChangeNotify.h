#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MessageBoardPromoOwnerInfo; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C635A0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C64140)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C63950)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C63DB0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C63360)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C63BA0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C64130)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C635F0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C63B60)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_PROMOCONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x7C64110)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_PROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x7C63710)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_PROMOOWNERINFO_OFFSET UNITYSDK_OFFSET(0x7C64120)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C63FE0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C63EE0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C63E40)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C63410)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C631B0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C63720)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C635B0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_SET_PROMOCONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x7C631A0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_SET_PROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x7C63300)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_SET_PROMOOWNERINFO_OFFSET UNITYSDK_OFFSET(0x7C63350)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C63EB0)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C63570)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C63A90)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C63460)
#define PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C63480)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardPromoImageChangeNotify_TypeDefinitionIndex = 38475;

	class MessageBoardPromoImageChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardPromoImageChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1F0E0, 2);
		}
		::Proto::MessageBoardPromoOwnerInfo* promoOwnerInfo_; // 0x20
		::System::String* promoImageFileKey_; // 0x28
		::System::UInt32 promoContentVersion_; // 0x30

		::System::Void _ctor(::Proto::MessageBoardPromoImageChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoImageChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_PromoContentVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_SET_PROMOCONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PromoOwnerInfo(::Proto::MessageBoardPromoOwnerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_SET_PROMOOWNERINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::MessageBoardPromoImageChangeNotify* CreateInstance()
		{
			return ((::Proto::MessageBoardPromoImageChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PromoImageFileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_SET_PROMOIMAGEFILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardPromoImageChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardPromoImageChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_PromoImageFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_PROMOIMAGEFILEKEY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardPromoImageChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoImageChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MessageBoardPromoImageChangeNotify* Clone()
		{
			return ((::Proto::MessageBoardPromoImageChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MessageBoardPromoImageChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoImageChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::MessageBoardPromoImageChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoImageChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PromoContentVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_PROMOCONTENTVERSION_OFFSET))(this);
		}

		::Proto::MessageBoardPromoOwnerInfo* get_PromoOwnerInfo()
		{
			return ((::Proto::MessageBoardPromoOwnerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_GET_PROMOOWNERINFO_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MessageBoardPromoImageChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardPromoImageChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOIMAGECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
