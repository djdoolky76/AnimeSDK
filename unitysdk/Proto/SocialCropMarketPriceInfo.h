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

#define PROTO_SOCIALCROPMARKETPRICEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB2F70)
#define PROTO_SOCIALCROPMARKETPRICEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BB2E20)
#define PROTO_SOCIALCROPMARKETPRICEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BB28C0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6BB29F0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB3190)
#define PROTO_SOCIALCROPMARKETPRICEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BB2C10)
#define PROTO_SOCIALCROPMARKETPRICEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BB25D0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_GET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x6BB25E0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB25F0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BB2590)
#define PROTO_SOCIALCROPMARKETPRICEINFO_GET_PRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x6BB29E0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BB2EE0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB2CD0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BB2A90)
#define PROTO_SOCIALCROPMARKETPRICEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB2960)
#define PROTO_SOCIALCROPMARKETPRICEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB30D0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB2710)
#define PROTO_SOCIALCROPMARKETPRICEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB2F80)
#define PROTO_SOCIALCROPMARKETPRICEINFO_SET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x6BB2F20)
#define PROTO_SOCIALCROPMARKETPRICEINFO_SET_PRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x6BB2FC0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BB29B0)
#define PROTO_SOCIALCROPMARKETPRICEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BB30A0)
#define PROTO_SOCIALCROPMARKETPRICEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BB2FD0)
#define PROTO_SOCIALCROPMARKETPRICEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BB2E00)
#define PROTO_SOCIALCROPMARKETPRICEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6BB2BB0)

namespace Proto
{
	inline static constexpr unsigned int SocialCropMarketPriceInfo_TypeDefinitionIndex = 33535;

	class SocialCropMarketPriceInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialCropMarketPriceInfo_TypeDefinitionIndex)->GetStaticField(0x19A38, 2);
		}
		::System::String* cropTag_; // 0x20
		::System::UInt32 priceMultiplier_; // 0x28

		::System::Void _ctor(::Proto::SocialCropMarketPriceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketPriceInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SocialCropMarketPriceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialCropMarketPriceInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_CropTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_GET_CROPTAG_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialCropMarketPriceInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialCropMarketPriceInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_PriceMultiplier()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_GET_PRICEMULTIPLIER_OFFSET))(this);
		}

		::Proto::SocialCropMarketPriceInfo* Clone()
		{
			return ((::Proto::SocialCropMarketPriceInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialCropMarketPriceInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketPriceInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SocialCropMarketPriceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketPriceInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialCropMarketPriceInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketPriceInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CropTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_SET_CROPTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PriceMultiplier(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_SET_PRICEMULTIPLIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SocialCropMarketPriceInfo* CreateInstance()
		{
			return ((::Proto::SocialCropMarketPriceInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALCROPMARKETPRICEINFO_CREATEINSTANCE_OFFSET))();
		}
	};
}
