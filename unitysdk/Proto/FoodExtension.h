#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CookEatEffectType.h"
#include "unitysdk/Proto/FoodExtension_BuffEffectOptOneofCase.h"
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

#define PROTO_FOODEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65D1CE0)
#define PROTO_FOODEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65D1F00)
#define PROTO_FOODEXTENSION_CLEARBUFFEFFECTOPT_OFFSET UNITYSDK_OFFSET(0x65D2790)
#define PROTO_FOODEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x65D14F0)
#define PROTO_FOODEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x65D17E0)
#define PROTO_FOODEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D1EA0)
#define PROTO_FOODEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65D0FE0)
#define PROTO_FOODEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x65D1E50)
#define PROTO_FOODEXTENSION_GET_ADDSTAMINA_OFFSET UNITYSDK_OFFSET(0x65D1CF0)
#define PROTO_FOODEXTENSION_GET_BUFFEFFECTLIST_OFFSET UNITYSDK_OFFSET(0x65D27A0)
#define PROTO_FOODEXTENSION_GET_BUFFEFFECTOPTCASE_OFFSET UNITYSDK_OFFSET(0x65D0720)
#define PROTO_FOODEXTENSION_GET_BUFFEFFECT_OFFSET UNITYSDK_OFFSET(0x65D06F0)
#define PROTO_FOODEXTENSION_GET_COOKPROFICIENCYLEVEL_OFFSET UNITYSDK_OFFSET(0x65D0FD0)
#define PROTO_FOODEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D22C0)
#define PROTO_FOODEXTENSION_GET_DONETIME_OFFSET UNITYSDK_OFFSET(0x65D2380)
#define PROTO_FOODEXTENSION_GET_EATEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x65D0FC0)
#define PROTO_FOODEXTENSION_GET_FLAVORBITMASK_OFFSET UNITYSDK_OFFSET(0x65D1E90)
#define PROTO_FOODEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65D2390)
#define PROTO_FOODEXTENSION_GET_ROTTIME_OFFSET UNITYSDK_OFFSET(0x65D18F0)
#define PROTO_FOODEXTENSION_GET_SELECTEDBUFFENTRYLIST_OFFSET UNITYSDK_OFFSET(0x65D18D0)
#define PROTO_FOODEXTENSION_GET_SELECTEDBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0x65D18E0)
#define PROTO_FOODEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65D2560)
#define PROTO_FOODEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D1D10)
#define PROTO_FOODEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65D1830)
#define PROTO_FOODEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D1890)
#define PROTO_FOODEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D1900)
#define PROTO_FOODEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65D0730)
#define PROTO_FOODEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D2290)
#define PROTO_FOODEXTENSION_SET_ADDSTAMINA_OFFSET UNITYSDK_OFFSET(0x65D1CD0)
#define PROTO_FOODEXTENSION_SET_BUFFEFFECT_OFFSET UNITYSDK_OFFSET(0x65D0F90)
#define PROTO_FOODEXTENSION_SET_COOKPROFICIENCYLEVEL_OFFSET UNITYSDK_OFFSET(0x65D1E40)
#define PROTO_FOODEXTENSION_SET_DONETIME_OFFSET UNITYSDK_OFFSET(0x65D1D00)
#define PROTO_FOODEXTENSION_SET_EATEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x65D0C80)
#define PROTO_FOODEXTENSION_SET_FLAVORBITMASK_OFFSET UNITYSDK_OFFSET(0x65D0FB0)
#define PROTO_FOODEXTENSION_SET_ROTTIME_OFFSET UNITYSDK_OFFSET(0x65D1880)
#define PROTO_FOODEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65D17B0)
#define PROTO_FOODEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x65D1E60)
#define PROTO_FOODEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D23C0)
#define PROTO_FOODEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65D0DE0)
#define PROTO_FOODEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x65D0C90)

namespace Proto
{
	inline static constexpr unsigned int FoodExtension_TypeDefinitionIndex = 30511;

	class FoodExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodExtension_TypeDefinitionIndex)->GetStaticField(0x154F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FoodBuffEntryInfo*>** StaticGet__repeated_selectedBuffEntryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FoodBuffEntryInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FoodExtension_TypeDefinitionIndex)->GetStaticField(0x154F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_selectedBuffIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FoodExtension_TypeDefinitionIndex)->GetStaticField(0x15500, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BuffEffectInfo*>** StaticGet__repeated_buffEffectList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BuffEffectInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FoodExtension_TypeDefinitionIndex)->GetStaticField(0x15508, 2);
		}
		::System::Object* buffEffectOpt_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* selectedBuffIdList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodBuffEntryInfo*>* selectedBuffEntryList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>* buffEffectList_; // 0x38
		::Proto::CookEatEffectType eatEffectType_; // 0x40
		::System::UInt32 addStamina_; // 0x44
		::Proto::FoodExtension_BuffEffectOptOneofCase buffEffectOptCase_; // 0x48
		::System::UInt32 cookProficiencyLevel_; // 0x4C
		::System::UInt64 flavorBitMask_; // 0x50
		::System::Int64 rotTime_; // 0x58
		::System::Int64 doneTime_; // 0x60

		::System::Void _ctor(::Proto::FoodExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodExtension*))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION__CCTOR_OFFSET))();
		}

		::Proto::BuffEffectInfo* get_BuffEffect()
		{
			return ((::Proto::BuffEffectInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_BUFFEFFECT_OFFSET))(this);
		}

		::Proto::FoodExtension_BuffEffectOptOneofCase get_BuffEffectOptCase()
		{
			return ((::Proto::FoodExtension_BuffEffectOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_BUFFEFFECTOPTCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EatEffectType(::Proto::CookEatEffectType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookEatEffectType))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_SET_EATEFFECTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlavorBitMask(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_SET_FLAVORBITMASK_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CookEatEffectType get_EatEffectType()
		{
			return ((::Proto::CookEatEffectType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_EATEFFECTTYPE_OFFSET))(this);
		}

		::System::UInt32 get_CookProficiencyLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_COOKPROFICIENCYLEVEL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FoodExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodExtension*))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Proto::FoodExtension* Clone()
		{
			return ((::Proto::FoodExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void set_RotTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_SET_ROTTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FoodExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodExtension*&))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodBuffEntryInfo*>* get_SelectedBuffEntryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FoodBuffEntryInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_SELECTEDBUFFENTRYLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FoodExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodExtension*&))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SelectedBuffIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_SELECTEDBUFFIDLIST_OFFSET))(this);
		}

		::System::Int64 get_RotTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_ROTTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AddStamina(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_SET_ADDSTAMINA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_AddStamina()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_ADDSTAMINA_OFFSET))(this);
		}

		::System::Void set_DoneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_SET_DONETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CookProficiencyLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_SET_COOKPROFICIENCYLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FoodExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodExtension*))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_FlavorBitMask()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_FLAVORBITMASK_OFFSET))(this);
		}

		::System::Void set_BuffEffect(::Proto::BuffEffectInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_SET_BUFFEFFECT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FoodExtension* CreateInstance()
		{
			return ((::Proto::FoodExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int64 get_DoneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_DONETIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::FoodExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodExtension*))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearBuffEffectOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_CLEARBUFFEFFECTOPT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>* get_BuffEffectList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffEffectInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODEXTENSION_GET_BUFFEFFECTLIST_OFFSET))(this);
		}
	};
}
