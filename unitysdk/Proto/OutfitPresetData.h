#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EquipedAppearanceInfo; }
namespace Proto { class LimbsData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_OUTFITPRESETDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61DAA70)
#define PROTO_OUTFITPRESETDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61DAB70)
#define PROTO_OUTFITPRESETDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x61DA1D0)
#define PROTO_OUTFITPRESETDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x61DA070)
#define PROTO_OUTFITPRESETDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61D9EF0)
#define PROTO_OUTFITPRESETDATA_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x61DAA30)
#define PROTO_OUTFITPRESETDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61DA4C0)
#define PROTO_OUTFITPRESETDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x61DA340)
#define PROTO_OUTFITPRESETDATA_GET_APPEARANCEATTRIBLIST_OFFSET UNITYSDK_OFFSET(0x61DA1A0)
#define PROTO_OUTFITPRESETDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61D9DD0)
#define PROTO_OUTFITPRESETDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x61DAAB0)
#define PROTO_OUTFITPRESETDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61DA880)
#define PROTO_OUTFITPRESETDATA_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0x61DA1B0)
#define PROTO_OUTFITPRESETDATA_GET_WEARINGSLOTMAP_OFFSET UNITYSDK_OFFSET(0x61D9EE0)
#define PROTO_OUTFITPRESETDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61DAAC0)
#define PROTO_OUTFITPRESETDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61D9A70)
#define PROTO_OUTFITPRESETDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61DA0C0)
#define PROTO_OUTFITPRESETDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61D9F50)
#define PROTO_OUTFITPRESETDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61DA8B0)
#define PROTO_OUTFITPRESETDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61D9BA0)
#define PROTO_OUTFITPRESETDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61DAA80)
#define PROTO_OUTFITPRESETDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0x61DA830)
#define PROTO_OUTFITPRESETDATA_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0x61DA1C0)
#define PROTO_OUTFITPRESETDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61D9A40)
#define PROTO_OUTFITPRESETDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x61DAA40)
#define PROTO_OUTFITPRESETDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x61DA350)
#define PROTO_OUTFITPRESETDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61D9F90)
#define PROTO_OUTFITPRESETDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x61DA110)

namespace Proto
{
	inline static constexpr unsigned int OutfitPresetData_TypeDefinitionIndex = 25947;

	class OutfitPresetData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>** StaticGet__repeated_appearanceAttribList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EquipedAppearanceInfo*>**)Il2CppClass::FromTypeDefinitionIndex(OutfitPresetData_TypeDefinitionIndex)->GetStaticField(0x118C0, 2);
		}
		static ::System::Object** StaticGet__map_wearingSlotMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OutfitPresetData_TypeDefinitionIndex)->GetStaticField(0x118C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OutfitPresetData_TypeDefinitionIndex)->GetStaticField(0x118D0, 2);
		}
		::System::String* name_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>* wearingSlotMap_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* appearanceAttribList_; // 0x30
		::System::Boolean IsFromServer; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 presetId_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::OutfitPresetData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetData*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>* get_WearingSlotMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::LimbsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_GET_WEARINGSLOTMAP_OFFSET))(this);
		}

		static ::Proto::OutfitPresetData* CreateInstance()
		{
			return ((::Proto::OutfitPresetData*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::OutfitPresetData* Clone()
		{
			return ((::Proto::OutfitPresetData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>* get_AppearanceAttribList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EquipedAppearanceInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_GET_APPEARANCEATTRIBLIST_OFFSET))(this);
		}

		::System::UInt32 get_PresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_GET_PRESETID_OFFSET))(this);
		}

		::System::Void set_PresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_SET_PRESETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::OutfitPresetData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OutfitPresetData*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::OutfitPresetData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetData*&))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::OutfitPresetData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetData*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_GET_NAME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::OutfitPresetData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetData*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::OutfitPresetData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OutfitPresetData*&))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
