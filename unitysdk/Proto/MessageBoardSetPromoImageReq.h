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

#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63F9890)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63F9300)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63F9770)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63F9640)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63F9D10)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63F9590)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63F98A0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63F9B80)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63F9250)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_GET_PROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x63F9800)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63F9DC0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63F9350)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63F9480)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63F9B30)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63F98B0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63F9A30)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63F9CD0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_SET_PROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x63F9810)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63F9860)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63F9CA0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63F9960)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63F92E0)
#define PROTO_MESSAGEBOARDSETPROMOIMAGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63F9290)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetPromoImageReq_TypeDefinitionIndex = 29504;

	class MessageBoardSetPromoImageReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetPromoImageReq_TypeDefinitionIndex)->GetStaticField(0x135C8, 2);
		}
		::System::String* promoImageFileKey_; // 0x20

		::System::Void _ctor(::Proto::MessageBoardSetPromoImageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MessageBoardSetPromoImageReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::MessageBoardSetPromoImageReq* Clone()
		{
			return ((::Proto::MessageBoardSetPromoImageReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* get_PromoImageFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_GET_PROMOIMAGEFILEKEY_OFFSET))(this);
		}

		::System::Void set_PromoImageFileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_SET_PROMOIMAGEFILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::MessageBoardSetPromoImageReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardSetPromoImageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardSetPromoImageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardSetPromoImageReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardSetPromoImageReq*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::MessageBoardSetPromoImageReq* CreateInstance()
		{
			return ((::Proto::MessageBoardSetPromoImageReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardSetPromoImageReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageReq*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETPROMOIMAGEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
