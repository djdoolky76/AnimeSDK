#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StallSlotState.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STALLSLOTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68DD1E0)
#define PROTO_STALLSLOTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68DCAE0)
#define PROTO_STALLSLOTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x68DE2E0)
#define PROTO_STALLSLOTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x68DE000)
#define PROTO_STALLSLOTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DD040)
#define PROTO_STALLSLOTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68DD340)
#define PROTO_STALLSLOTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x68DD550)
#define PROTO_STALLSLOTINFO_GET_ANCHORPRICE_OFFSET UNITYSDK_OFFSET(0x68DD160)
#define PROTO_STALLSLOTINFO_GET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x68DD570)
#define PROTO_STALLSLOTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68DC880)
#define PROTO_STALLSLOTINFO_GET_HASDEAL_OFFSET UNITYSDK_OFFSET(0x68DCAC0)
#define PROTO_STALLSLOTINFO_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x68DE380)
#define PROTO_STALLSLOTINFO_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x68DDFF0)
#define PROTO_STALLSLOTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68DDE50)
#define PROTO_STALLSLOTINFO_GET_PENDINGTOTALPRICE_OFFSET UNITYSDK_OFFSET(0x68DD470)
#define PROTO_STALLSLOTINFO_GET_PRICEBASECOUNT_OFFSET UNITYSDK_OFFSET(0x68DDE40)
#define PROTO_STALLSLOTINFO_GET_PRICEBASETOTAL_OFFSET UNITYSDK_OFFSET(0x68DDF30)
#define PROTO_STALLSLOTINFO_GET_PUTONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68DDF40)
#define PROTO_STALLSLOTINFO_GET_STATE_OFFSET UNITYSDK_OFFSET(0x68DDE30)
#define PROTO_STALLSLOTINFO_GET_TOTALPRICE_OFFSET UNITYSDK_OFFSET(0x68DE2C0)
#define PROTO_STALLSLOTINFO_GET_UNITPRICE_OFFSET UNITYSDK_OFFSET(0x68DDFE0)
#define PROTO_STALLSLOTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68DDE90)
#define PROTO_STALLSLOTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DC990)
#define PROTO_STALLSLOTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68DD1F0)
#define PROTO_STALLSLOTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68DD0F0)
#define PROTO_STALLSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68DE0D0)
#define PROTO_STALLSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68DD590)
#define PROTO_STALLSLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68DD430)
#define PROTO_STALLSLOTINFO_SET_ANCHORPRICE_OFFSET UNITYSDK_OFFSET(0x68DCAD0)
#define PROTO_STALLSLOTINFO_SET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x68DD170)
#define PROTO_STALLSLOTINFO_SET_HASDEAL_OFFSET UNITYSDK_OFFSET(0x68DE2D0)
#define PROTO_STALLSLOTINFO_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x68DD560)
#define PROTO_STALLSLOTINFO_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x68DD030)
#define PROTO_STALLSLOTINFO_SET_PENDINGTOTALPRICE_OFFSET UNITYSDK_OFFSET(0x68DC870)
#define PROTO_STALLSLOTINFO_SET_PRICEBASECOUNT_OFFSET UNITYSDK_OFFSET(0x68DDF20)
#define PROTO_STALLSLOTINFO_SET_PRICEBASETOTAL_OFFSET UNITYSDK_OFFSET(0x68DE390)
#define PROTO_STALLSLOTINFO_SET_PUTONTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68DD1A0)
#define PROTO_STALLSLOTINFO_SET_STATE_OFFSET UNITYSDK_OFFSET(0x68DD180)
#define PROTO_STALLSLOTINFO_SET_TOTALPRICE_OFFSET UNITYSDK_OFFSET(0x68DD190)
#define PROTO_STALLSLOTINFO_SET_UNITPRICE_OFFSET UNITYSDK_OFFSET(0x68DD580)
#define PROTO_STALLSLOTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68DE290)
#define PROTO_STALLSLOTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x68DD1B0)
#define PROTO_STALLSLOTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x68DD480)
#define PROTO_STALLSLOTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68DDF50)
#define PROTO_STALLSLOTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x68DD140)

namespace Proto
{
	inline static constexpr unsigned int StallSlotInfo_TypeDefinitionIndex = 32050;

	class StallSlotInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallSlotInfo_TypeDefinitionIndex)->GetStaticField(0x122A0, 2);
		}
		::System::Int64 putOnTimestamp_; // 0x20
		::System::UInt32 priceBaseCount_; // 0x28
		::System::UInt32 itemConfigId_; // 0x2C
		::System::Boolean hasDeal_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 itemCount_; // 0x34
		::System::UInt32 priceBaseTotal_; // 0x38
		::System::UInt32 anchorPrice_; // 0x3C
		::System::UInt32 pendingTotalPrice_; // 0x40
		::System::UInt32 unitPrice_; // 0x44
		::System::UInt32 colorVariantId_; // 0x48
		::System::UInt32 totalPrice_; // 0x4C
		::Proto::StallSlotState state_; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StallSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PendingTotalPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_PENDINGTOTALPRICE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_HasDeal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_HASDEAL_OFFSET))(this);
		}

		::System::Void set_AnchorPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_ANCHORPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StallSlotInfo* CreateInstance()
		{
			return ((::Proto::StallSlotInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AnchorPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_ANCHORPRICE_OFFSET))(this);
		}

		::System::Void set_ColorVariantId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_COLORVARIANTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_State(::Proto::StallSlotState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallSlotState))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TotalPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_TOTALPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PutOnTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_PUTONTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StallSlotInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_PendingTotalPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_PENDINGTOTALPRICE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StallSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ColorVariantId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_COLORVARIANTID_OFFSET))(this);
		}

		::System::Void set_UnitPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_UNITPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StallSlotState get_State()
		{
			return ((::Proto::StallSlotState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_STATE_OFFSET))(this);
		}

		::System::UInt32 get_PriceBaseCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_PRICEBASECOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StallSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PriceBaseCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_PRICEBASECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PriceBaseTotal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_PRICEBASETOTAL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StallSlotInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int64 get_PutOnTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_PUTONTIMESTAMP_OFFSET))(this);
		}

		::System::UInt32 get_UnitPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_UNITPRICE_OFFSET))(this);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_ITEMCOUNT_OFFSET))(this);
		}

		::Proto::StallSlotInfo* Clone()
		{
			return ((::Proto::StallSlotInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_TotalPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_TOTALPRICE_OFFSET))(this);
		}

		::System::Void set_HasDeal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_HASDEAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StallSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void set_PriceBaseTotal(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_SET_PRICEBASETOTAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLSLOTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
