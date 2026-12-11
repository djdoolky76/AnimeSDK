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

#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x702ED00)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x702EFF0)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_CLEAR_OFFSET UNITYSDK_OFFSET(0x702EA50)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_CLONE_OFFSET UNITYSDK_OFFSET(0x702CE90)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x702DE80)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x702E960)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x702EF00)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_GET_CONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x702EEF0)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x702EC10)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x702EBD0)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x702F060)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x702DF80)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x702EDA0)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x702EB10)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x702F190)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x702EF70)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x702ECC0)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x702EF10)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x702EF40)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x702F250)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x702ED10)
#define PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x702EB60)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialEntityData_Types_NewPlantDetail_TypeDefinitionIndex = 35446;

	class NpcSpecialEntityData_Types_NewPlantDetail : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialEntityData_Types_NewPlantDetail_TypeDefinitionIndex)->GetStaticField(0x13C00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_configIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialEntityData_Types_NewPlantDetail_TypeDefinitionIndex)->GetStaticField(0x13C08, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* configIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialEntityData_Types_NewPlantDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData_Types_NewPlantDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialEntityData_Types_NewPlantDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData_Types_NewPlantDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcSpecialEntityData_Types_NewPlantDetail* CreateInstance()
		{
			return ((::Proto::NpcSpecialEntityData_Types_NewPlantDetail*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialEntityData_Types_NewPlantDetail*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialEntityData_Types_NewPlantDetail*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialEntityData_Types_NewPlantDetail* Clone()
		{
			return ((::Proto::NpcSpecialEntityData_Types_NewPlantDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialEntityData_Types_NewPlantDetail*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData_Types_NewPlantDetail*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_GET_CONFIGIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSpecialEntityData_Types_NewPlantDetail* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialEntityData_Types_NewPlantDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialEntityData_Types_NewPlantDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData_Types_NewPlantDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TYPES_NEWPLANTDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
