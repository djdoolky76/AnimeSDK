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

#define PROTO_RECHARGECOINPRODUCT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x729F2A0)
#define PROTO_RECHARGECOINPRODUCT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x729F000)
#define PROTO_RECHARGECOINPRODUCT_CLEAR_OFFSET UNITYSDK_OFFSET(0x729F8A0)
#define PROTO_RECHARGECOINPRODUCT_CLONE_OFFSET UNITYSDK_OFFSET(0x729ED80)
#define PROTO_RECHARGECOINPRODUCT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x729F4A0)
#define PROTO_RECHARGECOINPRODUCT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x729F780)
#define PROTO_RECHARGECOINPRODUCT_EQUALS_OFFSET UNITYSDK_OFFSET(0x729ED70)
#define PROTO_RECHARGECOINPRODUCT_GET_BASENUM_OFFSET UNITYSDK_OFFSET(0x72A01E0)
#define PROTO_RECHARGECOINPRODUCT_GET_BONUSNUM_OFFSET UNITYSDK_OFFSET(0x729F970)
#define PROTO_RECHARGECOINPRODUCT_GET_BOUGHTNUM_OFFSET UNITYSDK_OFFSET(0x72A0160)
#define PROTO_RECHARGECOINPRODUCT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72A0040)
#define PROTO_RECHARGECOINPRODUCT_GET_FIRSTTIMEBONUS_OFFSET UNITYSDK_OFFSET(0x729FAB0)
#define PROTO_RECHARGECOINPRODUCT_GET_ISAUDIT_OFFSET UNITYSDK_OFFSET(0x729F960)
#define PROTO_RECHARGECOINPRODUCT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72A0170)
#define PROTO_RECHARGECOINPRODUCT_GET_PRICETIER_OFFSET UNITYSDK_OFFSET(0x72A01B0)
#define PROTO_RECHARGECOINPRODUCT_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x729F940)
#define PROTO_RECHARGECOINPRODUCT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x729F980)
#define PROTO_RECHARGECOINPRODUCT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x729F2B0)
#define PROTO_RECHARGECOINPRODUCT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x729EE40)
#define PROTO_RECHARGECOINPRODUCT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x729F560)
#define PROTO_RECHARGECOINPRODUCT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x729F5E0)
#define PROTO_RECHARGECOINPRODUCT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x729FAC0)
#define PROTO_RECHARGECOINPRODUCT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72A0000)
#define PROTO_RECHARGECOINPRODUCT_SET_BASENUM_OFFSET UNITYSDK_OFFSET(0x729F950)
#define PROTO_RECHARGECOINPRODUCT_SET_BONUSNUM_OFFSET UNITYSDK_OFFSET(0x72A01C0)
#define PROTO_RECHARGECOINPRODUCT_SET_BOUGHTNUM_OFFSET UNITYSDK_OFFSET(0x72A0150)
#define PROTO_RECHARGECOINPRODUCT_SET_FIRSTTIMEBONUS_OFFSET UNITYSDK_OFFSET(0x72A01D0)
#define PROTO_RECHARGECOINPRODUCT_SET_ISAUDIT_OFFSET UNITYSDK_OFFSET(0x729F860)
#define PROTO_RECHARGECOINPRODUCT_SET_PRICETIER_OFFSET UNITYSDK_OFFSET(0x729F380)
#define PROTO_RECHARGECOINPRODUCT_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x729F330)
#define PROTO_RECHARGECOINPRODUCT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x729F870)
#define PROTO_RECHARGECOINPRODUCT_WRITETO_OFFSET UNITYSDK_OFFSET(0x729F270)
#define PROTO_RECHARGECOINPRODUCT__CCTOR_OFFSET UNITYSDK_OFFSET(0x729F3D0)
#define PROTO_RECHARGECOINPRODUCT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x729EF80)
#define PROTO_RECHARGECOINPRODUCT__CTOR_OFFSET UNITYSDK_OFFSET(0x729F5B0)

namespace Proto
{
	inline static constexpr unsigned int RechargeCoinProduct_TypeDefinitionIndex = 36872;

	class RechargeCoinProduct : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RechargeCoinProduct_TypeDefinitionIndex)->GetStaticField(0x1D7A0, 2);
		}
		::System::String* priceTier_; // 0x20
		::System::String* productId_; // 0x28
		::System::Boolean isAudit_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 boughtNum_; // 0x34
		::System::UInt32 firstTimeBonus_; // 0x38
		::System::UInt32 baseNum_; // 0x3C
		::System::UInt32 bonusNum_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RechargeCoinProduct* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCoinProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RechargeCoinProduct* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RechargeCoinProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RechargeCoinProduct* Clone()
		{
			return ((::Proto::RechargeCoinProduct*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::RechargeCoinProduct* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCoinProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::RechargeCoinProduct* CreateInstance()
		{
			return ((::Proto::RechargeCoinProduct*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::RechargeCoinProduct*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCoinProduct*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsAudit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_SET_ISAUDIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ProductId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_SET_PRODUCTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::RechargeCoinProduct* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RechargeCoinProduct*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ProductId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_PRODUCTID_OFFSET))(this);
		}

		::System::Void set_BaseNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_SET_BASENUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsAudit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_ISAUDIT_OFFSET))(this);
		}

		::System::UInt32 get_BonusNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_BONUSNUM_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_FirstTimeBonus()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_FIRSTTIMEBONUS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RechargeCoinProduct*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RechargeCoinProduct*&))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_BoughtNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_SET_BOUGHTNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_BoughtNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_BOUGHTNUM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_PARSER_OFFSET))();
		}

		::System::String* get_PriceTier()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_PRICETIER_OFFSET))(this);
		}

		::System::Void set_BonusNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_SET_BONUSNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PriceTier(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_SET_PRICETIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FirstTimeBonus(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_SET_FIRSTTIMEBONUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_BaseNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECHARGECOINPRODUCT_GET_BASENUM_OFFSET))(this);
		}
	};
}
