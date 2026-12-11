#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CarCustomizationOptionType.h"
#include "unitysdk/Proto/CarCustomizationType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CarCustomizationOption; }
namespace System { class String; }

#define PROTO_CARCUSTOMIZATIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C60650)
#define PROTO_CARCUSTOMIZATIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C60390)
#define PROTO_CARCUSTOMIZATIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C60660)
#define PROTO_CARCUSTOMIZATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6C5FEE0)
#define PROTO_CARCUSTOMIZATIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C60B50)
#define PROTO_CARCUSTOMIZATIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C60810)
#define PROTO_CARCUSTOMIZATIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C607C0)
#define PROTO_CARCUSTOMIZATIONDATA_GET_ACTIVEOPTIONINDEX_OFFSET UNITYSDK_OFFSET(0x6C60CB0)
#define PROTO_CARCUSTOMIZATIONDATA_GET_CUSTOMIZATIONTYPE_OFFSET UNITYSDK_OFFSET(0x6C60640)
#define PROTO_CARCUSTOMIZATIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C5FDC0)
#define PROTO_CARCUSTOMIZATIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C60FF0)
#define PROTO_CARCUSTOMIZATIONDATA_GET_OPTIONLIST_OFFSET UNITYSDK_OFFSET(0x6C60800)
#define PROTO_CARCUSTOMIZATIONDATA_GET_OPTIONTYPE_OFFSET UNITYSDK_OFFSET(0x6C600B0)
#define PROTO_CARCUSTOMIZATIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C60A50)
#define PROTO_CARCUSTOMIZATIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C60A80)
#define PROTO_CARCUSTOMIZATIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C60260)
#define PROTO_CARCUSTOMIZATIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C5FF30)
#define PROTO_CARCUSTOMIZATIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C60C60)
#define PROTO_CARCUSTOMIZATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C61010)
#define PROTO_CARCUSTOMIZATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C60CD0)
#define PROTO_CARCUSTOMIZATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C5FD90)
#define PROTO_CARCUSTOMIZATIONDATA_SET_ACTIVEOPTIONINDEX_OFFSET UNITYSDK_OFFSET(0x6C61000)
#define PROTO_CARCUSTOMIZATIONDATA_SET_CUSTOMIZATIONTYPE_OFFSET UNITYSDK_OFFSET(0x6C60CA0)
#define PROTO_CARCUSTOMIZATIONDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6C60CC0)
#define PROTO_CARCUSTOMIZATIONDATA_SET_OPTIONTYPE_OFFSET UNITYSDK_OFFSET(0x6C60630)
#define PROTO_CARCUSTOMIZATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C60B20)
#define PROTO_CARCUSTOMIZATIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C607D0)
#define PROTO_CARCUSTOMIZATIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C60170)
#define PROTO_CARCUSTOMIZATIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C600C0)
#define PROTO_CARCUSTOMIZATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6C5FF80)

namespace Proto
{
	inline static constexpr unsigned int CarCustomizationData_TypeDefinitionIndex = 33938;

	class CarCustomizationData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CarCustomizationOption*>** StaticGet__repeated_optionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CarCustomizationOption*>**)Il2CppClass::FromTypeDefinitionIndex(CarCustomizationData_TypeDefinitionIndex)->GetStaticField(0x186F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CarCustomizationData_TypeDefinitionIndex)->GetStaticField(0x18700, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarCustomizationOption*>* optionList_; // 0x20
		::System::UInt32 activeOptionIndex_; // 0x28
		::Proto::CarCustomizationOptionType optionType_; // 0x2C
		::System::UInt32 id_; // 0x30
		::Proto::CarCustomizationType customizationType_; // 0x34

		::System::Void _ctor(::Proto::CarCustomizationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationData*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CarCustomizationData* Clone()
		{
			return ((::Proto::CarCustomizationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_CLONE_OFFSET))(this);
		}

		::Proto::CarCustomizationOptionType get_OptionType()
		{
			return ((::Proto::CarCustomizationOptionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_GET_OPTIONTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OptionType(::Proto::CarCustomizationOptionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationOptionType))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_SET_OPTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CarCustomizationType get_CustomizationType()
		{
			return ((::Proto::CarCustomizationType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_GET_CUSTOMIZATIONTYPE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CarCustomizationData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CarCustomizationData*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarCustomizationOption*>* get_OptionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CarCustomizationOption*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_GET_OPTIONLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CarCustomizationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationData*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CarCustomizationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationData*))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::CarCustomizationData* CreateInstance()
		{
			return ((::Proto::CarCustomizationData*(*)())((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CustomizationType(::Proto::CarCustomizationType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationType))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_SET_CUSTOMIZATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CarCustomizationData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationData*&))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ActiveOptionIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_GET_ACTIVEOPTIONINDEX_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_GET_ID_OFFSET))(this);
		}

		::System::Void set_ActiveOptionIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_SET_ACTIVEOPTIONINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CarCustomizationData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CarCustomizationData*&))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CARCUSTOMIZATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
