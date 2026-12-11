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

#define PROTO_SOCIALSTALLSLOTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6762010)
#define PROTO_SOCIALSTALLSLOTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6762030)
#define PROTO_SOCIALSTALLSLOTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6762AD0)
#define PROTO_SOCIALSTALLSLOTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6762440)
#define PROTO_SOCIALSTALLSLOTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6761F10)
#define PROTO_SOCIALSTALLSLOTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6762BA0)
#define PROTO_SOCIALSTALLSLOTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6762C60)
#define PROTO_SOCIALSTALLSLOTINFO_GET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x6762280)
#define PROTO_SOCIALSTALLSLOTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6761DA0)
#define PROTO_SOCIALSTALLSLOTINFO_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6762290)
#define PROTO_SOCIALSTALLSLOTINFO_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6761D50)
#define PROTO_SOCIALSTALLSLOTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6761D60)
#define PROTO_SOCIALSTALLSLOTINFO_GET_UNITPRICE_OFFSET UNITYSDK_OFFSET(0x6762430)
#define PROTO_SOCIALSTALLSLOTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6762770)
#define PROTO_SOCIALSTALLSLOTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67622A0)
#define PROTO_SOCIALSTALLSLOTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67624E0)
#define PROTO_SOCIALSTALLSLOTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6761EC0)
#define PROTO_SOCIALSTALLSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67625F0)
#define PROTO_SOCIALSTALLSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67627A0)
#define PROTO_SOCIALSTALLSLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6762240)
#define PROTO_SOCIALSTALLSLOTINFO_SET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x6761D30)
#define PROTO_SOCIALSTALLSLOTINFO_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x6762B90)
#define PROTO_SOCIALSTALLSLOTINFO_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6761D40)
#define PROTO_SOCIALSTALLSLOTINFO_SET_UNITPRICE_OFFSET UNITYSDK_OFFSET(0x6762020)
#define PROTO_SOCIALSTALLSLOTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6762B60)
#define PROTO_SOCIALSTALLSLOTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6761FE0)
#define PROTO_SOCIALSTALLSLOTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x67626A0)
#define PROTO_SOCIALSTALLSLOTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6761FC0)
#define PROTO_SOCIALSTALLSLOTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x67623D0)

namespace Proto
{
	inline static constexpr unsigned int SocialStallSlotInfo_TypeDefinitionIndex = 31458;

	class SocialStallSlotInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialStallSlotInfo_TypeDefinitionIndex)->GetStaticField(0x16D20, 2);
		}
		::System::UInt32 itemCount_; // 0x20
		::System::UInt32 unitPrice_; // 0x24
		::System::UInt32 colorVariantId_; // 0x28
		::System::UInt32 itemConfigId_; // 0x2C

		::System::Void _ctor(::Proto::SocialStallSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStallSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ColorVariantId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_SET_COLORVARIANTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_GET_ITEMCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SocialStallSlotInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialStallSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SocialStallSlotInfo* CreateInstance()
		{
			return ((::Proto::SocialStallSlotInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UnitPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_SET_UNITPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ColorVariantId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_GET_COLORVARIANTID_OFFSET))(this);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_UnitPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_GET_UNITPRICE_OFFSET))(this);
		}

		::Proto::SocialStallSlotInfo* Clone()
		{
			return ((::Proto::SocialStallSlotInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SocialStallSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStallSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialStallSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStallSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SocialStallSlotInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialStallSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SocialStallSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialStallSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTALLSLOTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
