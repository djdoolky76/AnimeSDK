#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_EMOTIONTRIGGERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x654D810)
#define PROTO_EMOTIONTRIGGERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x654E8E0)
#define PROTO_EMOTIONTRIGGERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x654DD40)
#define PROTO_EMOTIONTRIGGERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x654E2A0)
#define PROTO_EMOTIONTRIGGERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x654E5A0)
#define PROTO_EMOTIONTRIGGERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x654DC20)
#define PROTO_EMOTIONTRIGGERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x654D3C0)
#define PROTO_EMOTIONTRIGGERDATA_GET_CREATURETAGLIST_OFFSET UNITYSDK_OFFSET(0x654E640)
#define PROTO_EMOTIONTRIGGERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654D290)
#define PROTO_EMOTIONTRIGGERDATA_GET_FOODTAGLIST_OFFSET UNITYSDK_OFFSET(0x654DC00)
#define PROTO_EMOTIONTRIGGERDATA_GET_FURNITURECOLORTAGLIST_OFFSET UNITYSDK_OFFSET(0x654DC10)
#define PROTO_EMOTIONTRIGGERDATA_GET_FURNITUREMATERIALTAGLIST_OFFSET UNITYSDK_OFFSET(0x654D3B0)
#define PROTO_EMOTIONTRIGGERDATA_GET_FURNITUREPROPERTYTAGLIST_OFFSET UNITYSDK_OFFSET(0x654E590)
#define PROTO_EMOTIONTRIGGERDATA_GET_FURNITURESTYLETAGLIST_OFFSET UNITYSDK_OFFSET(0x654E580)
#define PROTO_EMOTIONTRIGGERDATA_GET_ITEMTAGLIST_OFFSET UNITYSDK_OFFSET(0x654E090)
#define PROTO_EMOTIONTRIGGERDATA_GET_OUTFITSCOLORTAGLIST_OFFSET UNITYSDK_OFFSET(0x654E0A0)
#define PROTO_EMOTIONTRIGGERDATA_GET_OUTFITSPROPERTYTAGLIST_OFFSET UNITYSDK_OFFSET(0x654E650)
#define PROTO_EMOTIONTRIGGERDATA_GET_OUTFITSSTYLETAGLIST_OFFSET UNITYSDK_OFFSET(0x654E290)
#define PROTO_EMOTIONTRIGGERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x654E3A0)
#define PROTO_EMOTIONTRIGGERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x654E790)
#define PROTO_EMOTIONTRIGGERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x654E660)
#define PROTO_EMOTIONTRIGGERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x654E330)
#define PROTO_EMOTIONTRIGGERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x654E240)
#define PROTO_EMOTIONTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x654D820)
#define PROTO_EMOTIONTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x654E3E0)
#define PROTO_EMOTIONTRIGGERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654D250)
#define PROTO_EMOTIONTRIGGERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x654E8B0)
#define PROTO_EMOTIONTRIGGERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x654D7E0)
#define PROTO_EMOTIONTRIGGERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x654E0B0)
#define PROTO_EMOTIONTRIGGERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x654D500)
#define PROTO_EMOTIONTRIGGERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x654D3D0)

namespace Proto
{
	inline static constexpr unsigned int EmotionTriggerData_TypeDefinitionIndex = 30187;

	class EmotionTriggerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13458, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_foodTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13460, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_outfitsStyleTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13468, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_creatureTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13470, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_furniturePropertyTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13478, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_outfitsPropertyTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13480, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_furnitureColorTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13488, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_outfitsColorTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13490, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_furnitureStyleTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x13498, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x134A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_furnitureMaterialTagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EmotionTriggerData_TypeDefinitionIndex)->GetStaticField(0x134A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* outfitsPropertyTagList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* furnitureStyleTagList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* outfitsColorTagList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* furnitureColorTagList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* furniturePropertyTagList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* outfitsStyleTagList_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemTagList_; // 0x50
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* creatureTagList_; // 0x58
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* furnitureMaterialTagList_; // 0x60
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* foodTagList_; // 0x68

		::System::Void _ctor(::Proto::EmotionTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmotionTriggerData*))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FurnitureMaterialTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_FURNITUREMATERIALTAGLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EmotionTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EmotionTriggerData*))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FoodTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_FOODTAGLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FurnitureColorTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_FURNITURECOLORTAGLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EmotionTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmotionTriggerData*))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_ITEMTAGLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OutfitsColorTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_OUTFITSCOLORTAGLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EmotionTriggerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EmotionTriggerData*&))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OutfitsStyleTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_OUTFITSSTYLETAGLIST_OFFSET))(this);
		}

		::Proto::EmotionTriggerData* Clone()
		{
			return ((::Proto::EmotionTriggerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FurnitureStyleTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_FURNITURESTYLETAGLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FurniturePropertyTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_FURNITUREPROPERTYTAGLIST_OFFSET))(this);
		}

		static ::Proto::EmotionTriggerData* CreateInstance()
		{
			return ((::Proto::EmotionTriggerData*(*)())((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CreatureTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_CREATURETAGLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OutfitsPropertyTagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_GET_OUTFITSPROPERTYTAGLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EmotionTriggerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmotionTriggerData*&))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EmotionTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmotionTriggerData*))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOTIONTRIGGERDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
