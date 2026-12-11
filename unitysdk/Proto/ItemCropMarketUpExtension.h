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

#define PROTO_ITEMCROPMARKETUPEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67EC550)
#define PROTO_ITEMCROPMARKETUPEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67EC490)
#define PROTO_ITEMCROPMARKETUPEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x67EC2E0)
#define PROTO_ITEMCROPMARKETUPEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x67EC110)
#define PROTO_ITEMCROPMARKETUPEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67EC390)
#define PROTO_ITEMCROPMARKETUPEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67EC010)
#define PROTO_ITEMCROPMARKETUPEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x67EC690)
#define PROTO_ITEMCROPMARKETUPEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67EBC90)
#define PROTO_ITEMCROPMARKETUPEXTENSION_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x67EBD70)
#define PROTO_ITEMCROPMARKETUPEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67EC560)
#define PROTO_ITEMCROPMARKETUPEXTENSION_GET_PERIODID_OFFSET UNITYSDK_OFFSET(0x67EC380)
#define PROTO_ITEMCROPMARKETUPEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67EC640)
#define PROTO_ITEMCROPMARKETUPEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67EC1A0)
#define PROTO_ITEMCROPMARKETUPEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67EBF00)
#define PROTO_ITEMCROPMARKETUPEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67EC440)
#define PROTO_ITEMCROPMARKETUPEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67EC5A0)
#define PROTO_ITEMCROPMARKETUPEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67EBD80)
#define PROTO_ITEMCROPMARKETUPEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67EBC50)
#define PROTO_ITEMCROPMARKETUPEXTENSION_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x67EC2D0)
#define PROTO_ITEMCROPMARKETUPEXTENSION_SET_PERIODID_OFFSET UNITYSDK_OFFSET(0x67EBEF0)
#define PROTO_ITEMCROPMARKETUPEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67EC660)
#define PROTO_ITEMCROPMARKETUPEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x67EC520)
#define PROTO_ITEMCROPMARKETUPEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x67EC6A0)
#define PROTO_ITEMCROPMARKETUPEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67EC0C0)
#define PROTO_ITEMCROPMARKETUPEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x67EBD50)

namespace Proto
{
	inline static constexpr unsigned int ItemCropMarketUpExtension_TypeDefinitionIndex = 26617;

	class ItemCropMarketUpExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemCropMarketUpExtension_TypeDefinitionIndex)->GetStaticField(0x17030, 2);
		}
		::System::Int64 expireTime_; // 0x20
		::System::UInt32 periodId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemCropMarketUpExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCropMarketUpExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int64 get_ExpireTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_GET_EXPIRETIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PeriodId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_SET_PERIODID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ItemCropMarketUpExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCropMarketUpExtension*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ItemCropMarketUpExtension* Clone()
		{
			return ((::Proto::ItemCropMarketUpExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ExpireTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_SET_EXPIRETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_PeriodId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_GET_PERIODID_OFFSET))(this);
		}

		static ::Proto::ItemCropMarketUpExtension* CreateInstance()
		{
			return ((::Proto::ItemCropMarketUpExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ItemCropMarketUpExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCropMarketUpExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ItemCropMarketUpExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCropMarketUpExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ItemCropMarketUpExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemCropMarketUpExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemCropMarketUpExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemCropMarketUpExtension*&))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMCROPMARKETUPEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
