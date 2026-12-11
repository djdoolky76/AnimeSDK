#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CookEatEffectType.h"
#include "unitysdk/Proto/FoodInfo_BuffEffectOptOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BuffEffectInfo; }
namespace Proto { class FoodBuffEntryInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_FOODINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71E4D90)
#define PROTO_FOODINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71E30D0)
#define PROTO_FOODINFO_CLEARBUFFEFFECTOPT_OFFSET UNITYSDK_OFFSET(0x71E41C0)
#define PROTO_FOODINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x71E4430)
#define PROTO_FOODINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x71E3FF0)
#define PROTO_FOODINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71E4850)
#define PROTO_FOODINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71E39B0)
#define PROTO_FOODINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x71E48C0)
#define PROTO_FOODINFO_GET_ADDSTAMINA_OFFSET UNITYSDK_OFFSET(0x71E4920)
#define PROTO_FOODINFO_GET_BUFFEFFECTINFOLIST_OFFSET UNITYSDK_OFFSET(0x71E4830)
#define PROTO_FOODINFO_GET_BUFFEFFECTOPTCASE_OFFSET UNITYSDK_OFFSET(0x71E4420)
#define PROTO_FOODINFO_GET_BUFFEFFECT_OFFSET UNITYSDK_OFFSET(0x71E30A0)
#define PROTO_FOODINFO_GET_COOKPROFICIENCYLEVEL_OFFSET UNITYSDK_OFFSET(0x71E48D0)
#define PROTO_FOODINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E3EE0)
#define PROTO_FOODINFO_GET_DONETIME_OFFSET UNITYSDK_OFFSET(0x71E35F0)
#define PROTO_FOODINFO_GET_EATEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x71E4E40)
#define PROTO_FOODINFO_GET_FLAVORBITMASK_OFFSET UNITYSDK_OFFSET(0x71E35B0)
#define PROTO_FOODINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71E48E0)
#define PROTO_FOODINFO_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x71E4910)
#define PROTO_FOODINFO_GET_ROTTIME_OFFSET UNITYSDK_OFFSET(0x71E4E00)
#define PROTO_FOODINFO_GET_SELECTEDBUFFENTRYLIST_OFFSET UNITYSDK_OFFSET(0x71E3ED0)
#define PROTO_FOODINFO_GET_SELECTEDBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0x71E4820)
#define PROTO_FOODINFO_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0x71E3FE0)
#define PROTO_FOODINFO_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x71E4DB0)
#define PROTO_FOODINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71E46F0)
#define PROTO_FOODINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71E41D0)
#define PROTO_FOODINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71E3960)
#define PROTO_FOODINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71E3FA0)
#define PROTO_FOODINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71E4930)
#define PROTO_FOODINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71E2900)
#define PROTO_FOODINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71E4DD0)
#define PROTO_FOODINFO_SET_ADDSTAMINA_OFFSET UNITYSDK_OFFSET(0x71E4DC0)
#define PROTO_FOODINFO_SET_BUFFEFFECT_OFFSET UNITYSDK_OFFSET(0x71E35D0)
#define PROTO_FOODINFO_SET_COOKPROFICIENCYLEVEL_OFFSET UNITYSDK_OFFSET(0x71E41B0)
#define PROTO_FOODINFO_SET_DONETIME_OFFSET UNITYSDK_OFFSET(0x71E4D50)
#define PROTO_FOODINFO_SET_EATEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x71E35C0)
#define PROTO_FOODINFO_SET_FLAVORBITMASK_OFFSET UNITYSDK_OFFSET(0x71E3950)
#define PROTO_FOODINFO_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x71E48B0)
#define PROTO_FOODINFO_SET_ROTTIME_OFFSET UNITYSDK_OFFSET(0x71E4840)
#define PROTO_FOODINFO_SET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0x71E41A0)
#define PROTO_FOODINFO_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x71E4DA0)
#define PROTO_FOODINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71E4E10)
#define PROTO_FOODINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x71E4D60)
#define PROTO_FOODINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x71E37B0)
#define PROTO_FOODINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71E4040)
#define PROTO_FOODINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x71E3600)

namespace Proto
{
	inline static constexpr unsigned int FoodInfo_TypeDefinitionIndex = 36474;

	class FoodInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BuffEffectInfo*>** StaticGet__repeated_buffEffectInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BuffEffectInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FoodInfo_TypeDefinitionIndex)->GetStaticField(0x1CEE0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_selectedBuffIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FoodInfo_TypeDefinitionIndex)->GetStaticField(0x1CEE8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FoodBuffEntryInfo*>** StaticGet__repeated_selectedBuffEntryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FoodBuffEntryInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FoodInfo_TypeDefinitionIndex)->GetStaticField(0x1CEF0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodInfo_TypeDefinitionIndex)->GetStaticField(0x1CEF8, 2);
		}
		::System::Object* buffEffectOpt_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodBuffEntryInfo*>* selectedBuffEntryList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* selectedBuffIdList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>* buffEffectInfoList_; // 0x38
		::System::Int64 doneTime_; // 0x40
		::System::UInt32 cookProficiencyLevel_; // 0x48
		::Proto::CookEatEffectType eatEffectType_; // 0x4C
		::System::UInt32 addStamina_; // 0x50
		::Proto::FoodInfo_BuffEffectOptOneofCase buffEffectOptCase_; // 0x54
		::System::Int64 rotTime_; // 0x58
		::System::UInt32 recipeId_; // 0x60
		::System::UInt32 starLevel_; // 0x64
		::System::UInt64 flavorBitMask_; // 0x68
		::System::UInt32 sellPrice_; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FoodInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_FlavorBitMask()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_FLAVORBITMASK_OFFSET))(this);
		}

		::System::Void set_EatEffectType(::Proto::CookEatEffectType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookEatEffectType))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_EATEFFECTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BuffEffect(::Proto::BuffEffectInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_BUFFEFFECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_DoneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_DONETIME_OFFSET))(this);
		}

		::System::Void set_FlavorBitMask(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_FLAVORBITMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FoodInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodInfo*&))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodBuffEntryInfo*>* get_SelectedBuffEntryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodBuffEntryInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_SELECTEDBUFFENTRYLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FoodInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodInfo*&))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_SellPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_SELLPRICE_OFFSET))(this);
		}

		::Proto::FoodInfo* Clone()
		{
			return ((::Proto::FoodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_SellPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_SELLPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CookProficiencyLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_COOKPROFICIENCYLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearBuffEffectOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_CLEARBUFFEFFECTOPT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FoodInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FoodInfo_BuffEffectOptOneofCase get_BuffEffectOptCase()
		{
			return ((::Proto::FoodInfo_BuffEffectOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_BUFFEFFECTOPTCASE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SelectedBuffIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_SELECTEDBUFFIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>* get_BuffEffectInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_BUFFEFFECTINFOLIST_OFFSET))(this);
		}

		::System::Void set_RotTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_ROTTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FoodInfo* CreateInstance()
		{
			return ((::Proto::FoodInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FoodInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CookProficiencyLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_COOKPROFICIENCYLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_RECIPEID_OFFSET))(this);
		}

		::System::UInt32 get_AddStamina()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_ADDSTAMINA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DoneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_DONETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Void set_AddStamina(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_SET_ADDSTAMINA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int64 get_RotTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_ROTTIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BuffEffectInfo* get_BuffEffect()
		{
			return ((::Proto::BuffEffectInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_BUFFEFFECT_OFFSET))(this);
		}

		::Proto::CookEatEffectType get_EatEffectType()
		{
			return ((::Proto::CookEatEffectType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_GET_EATEFFECTTYPE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FoodInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
