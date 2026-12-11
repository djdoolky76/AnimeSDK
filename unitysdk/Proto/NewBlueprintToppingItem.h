#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NewBlueprintToppingType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NEWBLUEPRINTTOPPINGITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74BC000)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74BBB70)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x74BBA60)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x74BC500)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74BC0F0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74BB9A0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x74BC4F0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BBDB0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0x74BBD10)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74BBD30)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_GET_TOPPINGTIME_OFFSET UNITYSDK_OFFSET(0x74BC020)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_GET_TOPPINGTYPE_OFFSET UNITYSDK_OFFSET(0x74BC010)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74BC2D0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74BC1A0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74BBB00)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74BBED0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74BBF40)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74BC300)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BBD70)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_SET_ID_OFFSET UNITYSDK_OFFSET(0x74BC0E0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_SET_TOPPINGTIME_OFFSET UNITYSDK_OFFSET(0x74BBD20)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_SET_TOPPINGTYPE_OFFSET UNITYSDK_OFFSET(0x74BBAF0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74BC0B0)
#define PROTO_NEWBLUEPRINTTOPPINGITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x74BC030)
#define PROTO_NEWBLUEPRINTTOPPINGITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x74BC590)
#define PROTO_NEWBLUEPRINTTOPPINGITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74BC060)
#define PROTO_NEWBLUEPRINTTOPPINGITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x74BBF20)

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintToppingItem_TypeDefinitionIndex = 37726;

	class NewBlueprintToppingItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewBlueprintToppingItem_TypeDefinitionIndex)->GetStaticField(0x1DA20, 2);
		}
		::System::Int64 toppingTime_; // 0x20
		::System::UInt64 id_; // 0x28
		::Proto::NewBlueprintToppingType toppingType_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NewBlueprintToppingItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingItem*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NewBlueprintToppingItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingItem*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ToppingType(::Proto::NewBlueprintToppingType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingType))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_SET_TOPPINGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NewBlueprintToppingItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingItem*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_Id()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_GET_ID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ToppingTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_SET_TOPPINGTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewBlueprintToppingItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewBlueprintToppingItem*&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NewBlueprintToppingType get_ToppingType()
		{
			return ((::Proto::NewBlueprintToppingType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_GET_TOPPINGTYPE_OFFSET))(this);
		}

		::System::Int64 get_ToppingTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_GET_TOPPINGTIME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NewBlueprintToppingItem* CreateInstance()
		{
			return ((::Proto::NewBlueprintToppingItem*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NewBlueprintToppingItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewBlueprintToppingItem*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NewBlueprintToppingItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewBlueprintToppingItem*))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NewBlueprintToppingItem* Clone()
		{
			return ((::Proto::NewBlueprintToppingItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBLUEPRINTTOPPINGITEM_CLONE_OFFSET))(this);
		}
	};
}
