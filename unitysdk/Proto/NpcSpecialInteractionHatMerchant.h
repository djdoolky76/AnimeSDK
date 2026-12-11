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

#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70AC6E0)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70ACD70)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_CLEAR_OFFSET UNITYSDK_OFFSET(0x70ACB90)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_CLONE_OFFSET UNITYSDK_OFFSET(0x70ACBB0)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70ACE60)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70ACAF0)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_EQUALS_OFFSET UNITYSDK_OFFSET(0x70AD020)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70AC710)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_GET_LOTTERYID_OFFSET UNITYSDK_OFFSET(0x70ACE50)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70ACDF0)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70ACA30)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70AC860)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70ACC90)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70ACED0)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70ACA80)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70ACF10)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70ACE20)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_SET_LOTTERYID_OFFSET UNITYSDK_OFFSET(0x70ACAE0)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70AC830)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT_WRITETO_OFFSET UNITYSDK_OFFSET(0x70AC6B0)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT__CCTOR_OFFSET UNITYSDK_OFFSET(0x70AC990)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70ACA40)
#define PROTO_NPCSPECIALINTERACTIONHATMERCHANT__CTOR_OFFSET UNITYSDK_OFFSET(0x70AC6F0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionHatMerchant_TypeDefinitionIndex = 35723;

	class NpcSpecialInteractionHatMerchant : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionHatMerchant_TypeDefinitionIndex)->GetStaticField(0x11858, 2);
		}
		::System::UInt32 lotteryId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionHatMerchant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionHatMerchant*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionHatMerchant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionHatMerchant*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LotteryId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_SET_LOTTERYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionHatMerchant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionHatMerchant*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSpecialInteractionHatMerchant* Clone()
		{
			return ((::Proto::NpcSpecialInteractionHatMerchant*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_LotteryId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_GET_LOTTERYID_OFFSET))(this);
		}

		static ::Proto::NpcSpecialInteractionHatMerchant* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionHatMerchant*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionHatMerchant* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionHatMerchant*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionHatMerchant*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionHatMerchant*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionHatMerchant*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionHatMerchant*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONHATMERCHANT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
