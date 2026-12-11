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

#define PROTO_BARGAINDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AEC2A0)
#define PROTO_BARGAINDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AED200)
#define PROTO_BARGAINDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AECA80)
#define PROTO_BARGAINDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6AECC30)
#define PROTO_BARGAINDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AECB30)
#define PROTO_BARGAINDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AED0C0)
#define PROTO_BARGAINDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AED0A0)
#define PROTO_BARGAINDATA_GET_BARGAINCOUNT_OFFSET UNITYSDK_OFFSET(0x6AED1B0)
#define PROTO_BARGAINDATA_GET_BARGAINDISCOUNT_OFFSET UNITYSDK_OFFSET(0x6AED190)
#define PROTO_BARGAINDATA_GET_BARGAINLIMIT_OFFSET UNITYSDK_OFFSET(0x6AED1A0)
#define PROTO_BARGAINDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AECEA0)
#define PROTO_BARGAINDATA_GET_ISREJECTPURCHASE_OFFSET UNITYSDK_OFFSET(0x6AECB20)
#define PROTO_BARGAINDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6AED4B0)
#define PROTO_BARGAINDATA_GET_ORIGINPRICE_OFFSET UNITYSDK_OFFSET(0x6AEC290)
#define PROTO_BARGAINDATA_GET_OVERALLDISCOUNT_OFFSET UNITYSDK_OFFSET(0x6AECA70)
#define PROTO_BARGAINDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AECE60)
#define PROTO_BARGAINDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AED510)
#define PROTO_BARGAINDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AEC2B0)
#define PROTO_BARGAINDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AECCC0)
#define PROTO_BARGAINDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AECBC0)
#define PROTO_BARGAINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AEC3E0)
#define PROTO_BARGAINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AEC4E0)
#define PROTO_BARGAINDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AED1C0)
#define PROTO_BARGAINDATA_SET_BARGAINCOUNT_OFFSET UNITYSDK_OFFSET(0x6AED500)
#define PROTO_BARGAINDATA_SET_BARGAINDISCOUNT_OFFSET UNITYSDK_OFFSET(0x6AECE90)
#define PROTO_BARGAINDATA_SET_BARGAINLIMIT_OFFSET UNITYSDK_OFFSET(0x6AED090)
#define PROTO_BARGAINDATA_SET_ISREJECTPURCHASE_OFFSET UNITYSDK_OFFSET(0x6AED0B0)
#define PROTO_BARGAINDATA_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6AED4C0)
#define PROTO_BARGAINDATA_SET_ORIGINPRICE_OFFSET UNITYSDK_OFFSET(0x6AECB10)
#define PROTO_BARGAINDATA_SET_OVERALLDISCOUNT_OFFSET UNITYSDK_OFFSET(0x6AED1F0)
#define PROTO_BARGAINDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AEC260)
#define PROTO_BARGAINDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AED4D0)
#define PROTO_BARGAINDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AECFC0)
#define PROTO_BARGAINDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AECC10)
#define PROTO_BARGAINDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6AECDF0)

namespace Proto
{
	inline static constexpr unsigned int BargainData_TypeDefinitionIndex = 33369;

	class BargainData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BargainData_TypeDefinitionIndex)->GetStaticField(0x11288, 2);
		}
		::System::UInt32 bargainLimit_; // 0x20
		::System::UInt32 originPrice_; // 0x24
		::System::UInt32 bargainDiscount_; // 0x28
		::System::UInt32 itemId_; // 0x2C
		::System::UInt32 bargainCount_; // 0x30
		::System::Single overallDiscount_; // 0x34
		::System::Boolean isRejectPurchase_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BargainData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BargainData*))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_OriginPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_ORIGINPRICE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_OverallDiscount()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_OVERALLDISCOUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_OriginPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_SET_ORIGINPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRejectPurchase()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_ISREJECTPURCHASE_OFFSET))(this);
		}

		static ::Proto::BargainData* CreateInstance()
		{
			return ((::Proto::BargainData*(*)())((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::BargainData* Clone()
		{
			return ((::Proto::BargainData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_BargainDiscount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_SET_BARGAINDISCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_BargainLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_SET_BARGAINLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BargainData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BargainData*))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsRejectPurchase(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_SET_ISREJECTPURCHASE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::BargainData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BargainData*&))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_BargainDiscount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_BARGAINDISCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_BargainLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_BARGAINLIMIT_OFFSET))(this);
		}

		::System::UInt32 get_BargainCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_BARGAINCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OverallDiscount(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_SET_OVERALLDISCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_GET_ITEMID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BargainData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BargainData*&))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BargainCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_SET_BARGAINCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::BargainData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BargainData*))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::BargainData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BargainData*))((::PBYTE)hIl2Cpp + PROTO_BARGAINDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
