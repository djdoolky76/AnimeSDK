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

#define PROTO_DAILYREWARDITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69F9E80)
#define PROTO_DAILYREWARDITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69F9510)
#define PROTO_DAILYREWARDITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x69F9820)
#define PROTO_DAILYREWARDITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x69F9630)
#define PROTO_DAILYREWARDITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F9A50)
#define PROTO_DAILYREWARDITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69F9ED0)
#define PROTO_DAILYREWARDITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F9A10)
#define PROTO_DAILYREWARDITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F9D30)
#define PROTO_DAILYREWARDITEM_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x69F9A30)
#define PROTO_DAILYREWARDITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x69F9A40)
#define PROTO_DAILYREWARDITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69F9380)
#define PROTO_DAILYREWARDITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69F9610)
#define PROTO_DAILYREWARDITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F93C0)
#define PROTO_DAILYREWARDITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69F96C0)
#define PROTO_DAILYREWARDITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F9B00)
#define PROTO_DAILYREWARDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F9980)
#define PROTO_DAILYREWARDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69F9B80)
#define PROTO_DAILYREWARDITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F9E90)
#define PROTO_DAILYREWARDITEM_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x69F9A20)
#define PROTO_DAILYREWARDITEM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x69F9A00)
#define PROTO_DAILYREWARDITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F9B50)
#define PROTO_DAILYREWARDITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x69F9E50)
#define PROTO_DAILYREWARDITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F98B0)
#define PROTO_DAILYREWARDITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69F97D0)
#define PROTO_DAILYREWARDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x69F94F0)

namespace Proto
{
	inline static constexpr unsigned int DailyRewardItem_TypeDefinitionIndex = 32776;

	class DailyRewardItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DailyRewardItem_TypeDefinitionIndex)->GetStaticField(0x18788, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 itemCount_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DailyRewardItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardItem*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::DailyRewardItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardItem*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DailyRewardItem* Clone()
		{
			return ((::Proto::DailyRewardItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::DailyRewardItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DailyRewardItem*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_GET_ITEMID_OFFSET))(this);
		}

		static ::Proto::DailyRewardItem* CreateInstance()
		{
			return ((::Proto::DailyRewardItem*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::DailyRewardItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardItem*&))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::DailyRewardItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DailyRewardItem*&))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::DailyRewardItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyRewardItem*))((::PBYTE)hIl2Cpp + PROTO_DAILYREWARDITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
