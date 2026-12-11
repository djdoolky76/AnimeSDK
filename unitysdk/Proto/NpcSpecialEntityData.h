#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcSpecialEntityDataType.h"
#include "unitysdk/Proto/NpcSpecialEntityData_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSpecialEntityData_Types_GiantDetail; }
namespace Proto { class NpcSpecialEntityData_Types_HarvestableDetail; }
namespace Proto { class NpcSpecialEntityData_Types_NewPlantDetail; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSPECIALENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x702E2E0)
#define PROTO_NPCSPECIALENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x702BF30)
#define PROTO_NPCSPECIALENTITYDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x702E8E0)
#define PROTO_NPCSPECIALENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x702D4F0)
#define PROTO_NPCSPECIALENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x702D040)
#define PROTO_NPCSPECIALENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x702E330)
#define PROTO_NPCSPECIALENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x702D120)
#define PROTO_NPCSPECIALENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x702CA80)
#define PROTO_NPCSPECIALENTITYDATA_GET_BLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0x702E950)
#define PROTO_NPCSPECIALENTITYDATA_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x702E930)
#define PROTO_NPCSPECIALENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x702D950)
#define PROTO_NPCSPECIALENTITYDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x702D760)
#define PROTO_NPCSPECIALENTITYDATA_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x702E940)
#define PROTO_NPCSPECIALENTITYDATA_GET_GIANT_OFFSET UNITYSDK_OFFSET(0x702C4D0)
#define PROTO_NPCSPECIALENTITYDATA_GET_HARVESTABLE_OFFSET UNITYSDK_OFFSET(0x702C470)
#define PROTO_NPCSPECIALENTITYDATA_GET_NEWPLANT_OFFSET UNITYSDK_OFFSET(0x702C410)
#define PROTO_NPCSPECIALENTITYDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x702E320)
#define PROTO_NPCSPECIALENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x702E210)
#define PROTO_NPCSPECIALENTITYDATA_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x702D910)
#define PROTO_NPCSPECIALENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x702E3C0)
#define PROTO_NPCSPECIALENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x702D7D0)
#define PROTO_NPCSPECIALENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x702D0B0)
#define PROTO_NPCSPECIALENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x702D780)
#define PROTO_NPCSPECIALENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x702DA70)
#define PROTO_NPCSPECIALENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x702C530)
#define PROTO_NPCSPECIALENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x702D920)
#define PROTO_NPCSPECIALENTITYDATA_SET_BLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0x702D900)
#define PROTO_NPCSPECIALENTITYDATA_SET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x702E920)
#define PROTO_NPCSPECIALENTITYDATA_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x702E8C0)
#define PROTO_NPCSPECIALENTITYDATA_SET_GIANT_OFFSET UNITYSDK_OFFSET(0x702D020)
#define PROTO_NPCSPECIALENTITYDATA_SET_HARVESTABLE_OFFSET UNITYSDK_OFFSET(0x702CF90)
#define PROTO_NPCSPECIALENTITYDATA_SET_NEWPLANT_OFFSET UNITYSDK_OFFSET(0x702CF00)
#define PROTO_NPCSPECIALENTITYDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x702E8D0)
#define PROTO_NPCSPECIALENTITYDATA_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x702D770)
#define PROTO_NPCSPECIALENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x702E2F0)
#define PROTO_NPCSPECIALENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x702E8F0)
#define PROTO_NPCSPECIALENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x702E240)
#define PROTO_NPCSPECIALENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x702CE70)
#define PROTO_NPCSPECIALENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x702CA90)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialEntityData_TypeDefinitionIndex = 35454;

	class NpcSpecialEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialEntityData_TypeDefinitionIndex)->GetStaticField(0x13BD8, 2);
		}
		::System::Object* detail_; // 0x20
		::System::UInt64 blueprintGuid_; // 0x28
		::System::UInt64 entityGuid_; // 0x30
		::Proto::NpcSpecialEntityData_DetailOneofCase detailCase_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 timestamp_; // 0x40
		::System::UInt32 npcCfgId_; // 0x48
		::Proto::NpcSpecialEntityDataType dataType_; // 0x4C

		::System::Void _ctor(::Proto::NpcSpecialEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSpecialEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSpecialEntityData* Clone()
		{
			return ((::Proto::NpcSpecialEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSpecialEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcSpecialEntityData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcSpecialEntityData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_Harvestable(::Proto::NpcSpecialEntityData_Types_HarvestableDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData_Types_HarvestableDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_SET_HARVESTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Timestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialEntityData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BlueprintGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_SET_BLUEPRINTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Timestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_TIMESTAMP_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Giant(::Proto::NpcSpecialEntityData_Types_GiantDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData_Types_GiantDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_SET_GIANT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Proto::NpcSpecialEntityData* CreateInstance()
		{
			return ((::Proto::NpcSpecialEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialEntityData_Types_HarvestableDetail* get_Harvestable()
		{
			return ((::Proto::NpcSpecialEntityData_Types_HarvestableDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_HARVESTABLE_OFFSET))(this);
		}

		::Proto::NpcSpecialEntityData_Types_GiantDetail* get_Giant()
		{
			return ((::Proto::NpcSpecialEntityData_Types_GiantDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_GIANT_OFFSET))(this);
		}

		::Proto::NpcSpecialEntityData_Types_NewPlantDetail* get_NewPlant()
		{
			return ((::Proto::NpcSpecialEntityData_Types_NewPlantDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_NEWPLANT_OFFSET))(this);
		}

		::System::Void set_DataType(::Proto::NpcSpecialEntityDataType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityDataType))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_SET_DATATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcSpecialEntityDataType get_DataType()
		{
			return ((::Proto::NpcSpecialEntityDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_DATATYPE_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::UInt64 get_BlueprintGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_GET_BLUEPRINTGUID_OFFSET))(this);
		}

		::System::Void set_NewPlant(::Proto::NpcSpecialEntityData_Types_NewPlantDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData_Types_NewPlantDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_SET_NEWPLANT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
