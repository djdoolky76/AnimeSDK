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

#define PROTO_APPRAISALOFFERACTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x677C190)
#define PROTO_APPRAISALOFFERACTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x677CBC0)
#define PROTO_APPRAISALOFFERACTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x677C7C0)
#define PROTO_APPRAISALOFFERACTION_CLONE_OFFSET UNITYSDK_OFFSET(0x677C1A0)
#define PROTO_APPRAISALOFFERACTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x677C650)
#define PROTO_APPRAISALOFFERACTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x677C850)
#define PROTO_APPRAISALOFFERACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x677C900)
#define PROTO_APPRAISALOFFERACTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677CA60)
#define PROTO_APPRAISALOFFERACTION_GET_ISACCEPTOFFER_OFFSET UNITYSDK_OFFSET(0x677C8F0)
#define PROTO_APPRAISALOFFERACTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x677CB80)
#define PROTO_APPRAISALOFFERACTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x677C910)
#define PROTO_APPRAISALOFFERACTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x677C4F0)
#define PROTO_APPRAISALOFFERACTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x677C2C0)
#define PROTO_APPRAISALOFFERACTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x677C4A0)
#define PROTO_APPRAISALOFFERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x677C420)
#define PROTO_APPRAISALOFFERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x677C700)
#define PROTO_APPRAISALOFFERACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677CA20)
#define PROTO_APPRAISALOFFERACTION_SET_ISACCEPTOFFER_OFFSET UNITYSDK_OFFSET(0x677C490)
#define PROTO_APPRAISALOFFERACTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x677C620)
#define PROTO_APPRAISALOFFERACTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x677C9F0)
#define PROTO_APPRAISALOFFERACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x677C920)
#define PROTO_APPRAISALOFFERACTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x677C400)
#define PROTO_APPRAISALOFFERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x677C3C0)

namespace Proto
{
	inline static constexpr unsigned int AppraisalOfferAction_TypeDefinitionIndex = 31520;

	class AppraisalOfferAction : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppraisalOfferAction_TypeDefinitionIndex)->GetStaticField(0x16E08, 2);
		}
		::System::Boolean isAcceptOffer_; // 0x20

		::System::Void _ctor(::Proto::AppraisalOfferAction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalOfferAction*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AppraisalOfferAction* Clone()
		{
			return ((::Proto::AppraisalOfferAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsAcceptOffer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_SET_ISACCEPTOFFER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::AppraisalOfferAction*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppraisalOfferAction*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_TOSTRING_OFFSET))(this);
		}

		static ::Proto::AppraisalOfferAction* CreateInstance()
		{
			return ((::Proto::AppraisalOfferAction*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::AppraisalOfferAction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalOfferAction*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsAcceptOffer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_GET_ISACCEPTOFFER_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AppraisalOfferAction*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalOfferAction*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::AppraisalOfferAction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppraisalOfferAction*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::AppraisalOfferAction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalOfferAction*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALOFFERACTION_CALCULATESIZE_OFFSET))(this);
		}
	};
}
