#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_CARCUSTOMIZATIONOPTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D4CD00)
#define PROTO_CARCUSTOMIZATIONOPTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D4CDB0)
#define PROTO_CARCUSTOMIZATIONOPTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D4C580)
#define PROTO_CARCUSTOMIZATIONOPTION_CLONE_OFFSET UNITYSDK_OFFSET(0x7D4CD10)
#define PROTO_CARCUSTOMIZATIONOPTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4CC00)
#define PROTO_CARCUSTOMIZATIONOPTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D4C410)
#define PROTO_CARCUSTOMIZATIONOPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D4CFA0)
#define PROTO_CARCUSTOMIZATIONOPTION_GET_COSTS_OFFSET UNITYSDK_OFFSET(0x7D4C6C0)
#define PROTO_CARCUSTOMIZATIONOPTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D4C700)
#define PROTO_CARCUSTOMIZATIONOPTION_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7D4D0E0)
#define PROTO_CARCUSTOMIZATIONOPTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D4CB90)
#define PROTO_CARCUSTOMIZATIONOPTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D4CFB0)
#define PROTO_CARCUSTOMIZATIONOPTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D4CE70)
#define PROTO_CARCUSTOMIZATIONOPTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D4CD60)
#define PROTO_CARCUSTOMIZATIONOPTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4CBC0)
#define PROTO_CARCUSTOMIZATIONOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D4C810)
#define PROTO_CARCUSTOMIZATIONOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D4C950)
#define PROTO_CARCUSTOMIZATIONOPTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D4C6D0)
#define PROTO_CARCUSTOMIZATIONOPTION_SET_COSTS_OFFSET UNITYSDK_OFFSET(0x7D4CAC0)
#define PROTO_CARCUSTOMIZATIONOPTION_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7D4CC70)
#define PROTO_CARCUSTOMIZATIONOPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D4D0F0)
#define PROTO_CARCUSTOMIZATIONOPTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D4CCD0)
#define PROTO_CARCUSTOMIZATIONOPTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D4CAF0)
#define PROTO_CARCUSTOMIZATIONOPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D4CC80)
#define PROTO_CARCUSTOMIZATIONOPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x7D4CAD0)

namespace Proto
{
	inline static constexpr unsigned int CarCustomizationOption_TypeDefinitionIndex = 38971;

	class CarCustomizationOption : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CarCustomizationOption_TypeDefinitionIndex)->GetStaticField(0x18708, 2);
		}
		::Proto::ItemParams* costs_; // 0x20
		::System::UInt32 index_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CarCustomizationOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationOption*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CarCustomizationOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationOption*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ItemParams* get_Costs()
		{
			return ((::Proto::ItemParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_GET_COSTS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Costs(::Proto::ItemParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParams*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_SET_COSTS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CarCustomizationOption*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CarCustomizationOption*&))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::CarCustomizationOption* CreateInstance()
		{
			return ((::Proto::CarCustomizationOption*(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CarCustomizationOption* Clone()
		{
			return ((::Proto::CarCustomizationOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CarCustomizationOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationOption*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CarCustomizationOption* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CarCustomizationOption*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CarCustomizationOption*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationOption*&))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_GET_INDEX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONOPTION_TOSTRING_OFFSET))(this);
		}
	};
}
