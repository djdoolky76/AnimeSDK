#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HairDyeItemIdCount; }
namespace System { class String; }

#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x629EB80)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x629E380)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x629F1F0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x629EC70)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x629E7B0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x629E5B0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x629E140)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x629ED00)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x629E260)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_HAIRID_OFFSET UNITYSDK_OFFSET(0x629ED10)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x629ED30)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_ISGLOBAL_OFFSET UNITYSDK_OFFSET(0x629E8D0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x629F330)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_RESULTCOLORID_OFFSET UNITYSDK_OFFSET(0x629E8C0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x629F0C0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x629E150)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x629E540)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x629E860)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x629EA30)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x629ED40)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x629E9E0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x629ED20)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_HAIRID_OFFSET UNITYSDK_OFFSET(0x629E530)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_INSPIRATIONITEM_OFFSET UNITYSDK_OFFSET(0x629EA20)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_ISGLOBAL_OFFSET UNITYSDK_OFFSET(0x629E230)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_RESULTCOLORID_OFFSET UNITYSDK_OFFSET(0x629E8B0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x629E8E0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x629F370)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x629E910)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x629EB90)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x629E240)

namespace Proto
{
	inline static constexpr unsigned int HairDyeExchangeInspirationReq_TypeDefinitionIndex = 26345;

	class HairDyeExchangeInspirationReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeExchangeInspirationReq_TypeDefinitionIndex)->GetStaticField(0x12398, 2);
		}
		::Proto::HairDyeItemIdCount* inspirationItem_; // 0x20
		::System::UInt32 resultColorId_; // 0x28
		::System::UInt32 hairId_; // 0x2C
		::System::Boolean isGlobal_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 colorId_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::HairDyeExchangeInspirationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeExchangeInspirationReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::HairDyeExchangeInspirationReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeExchangeInspirationReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::HairDyeExchangeInspirationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeExchangeInspirationReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsGlobal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_ISGLOBAL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_HairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_HAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::HairDyeExchangeInspirationReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeExchangeInspirationReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::HairDyeExchangeInspirationReq* CreateInstance()
		{
			return ((::Proto::HairDyeExchangeInspirationReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ResultColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_RESULTCOLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ResultColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_RESULTCOLORID_OFFSET))(this);
		}

		::System::Boolean get_IsGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_ISGLOBAL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_InspirationItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_INSPIRATIONITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HairDyeExchangeInspirationReq* Clone()
		{
			return ((::Proto::HairDyeExchangeInspirationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_COLORID_OFFSET))(this);
		}

		::System::UInt32 get_HairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_HAIRID_OFFSET))(this);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HairDyeItemIdCount* get_InspirationItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_INSPIRATIONITEM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeExchangeInspirationReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeExchangeInspirationReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeExchangeInspirationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeExchangeInspirationReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
