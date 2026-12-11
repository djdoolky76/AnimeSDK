#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/EntityFilter_FilterOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class FilterBlueprintByPosition; }
namespace HYGProtoTool { class FilterByDropEntity; }
namespace HYGProtoTool { class FilterByPlaneEntity; }
namespace HYGProtoTool { class FilterByWithinBlueprint; }
namespace HYGProtoTool { class FilterEntityByEntityRank; }
namespace HYGProtoTool { class FilterEntityByFunctionArea; }
namespace HYGProtoTool { class FilterEntityByFunctionAreaFurniture; }
namespace HYGProtoTool { class FilterEntityByGadgetState; }
namespace HYGProtoTool { class FilterEntityByGalaxyPosition; }
namespace HYGProtoTool { class FilterEntityByPosition; }
namespace HYGProtoTool { class FilterFarmland; }
namespace HYGProtoTool { class FilterItemByBuildingLevel; }
namespace HYGProtoTool { class FilterItemByFurnitureType; }
namespace HYGProtoTool { class FilterItemByID; }
namespace HYGProtoTool { class FilterItemByIdTag; }
namespace HYGProtoTool { class FilterItemByType; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_ENTITYFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BCEBC0)
#define HYGPROTOTOOL_ENTITYFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BCD200)
#define HYGPROTOTOOL_ENTITYFILTER_CLEARFILTER_OFFSET UNITYSDK_OFFSET(0x6BCD850)
#define HYGPROTOTOOL_ENTITYFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BCE8D0)
#define HYGPROTOTOOL_ENTITYFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0x6BCDB00)
#define HYGPROTOTOOL_ENTITYFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BCD900)
#define HYGPROTOTOOL_ENTITYFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BCB390)
#define HYGPROTOTOOL_ENTITYFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BCB170)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYBLUEPRINTPOSITION_OFFSET UNITYSDK_OFFSET(0x6BCCCA0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYBUILDINGLEVEL_OFFSET UNITYSDK_OFFSET(0x6BCC750)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYCHECKISDROPENTITY_OFFSET UNITYSDK_OFFSET(0x6BCCBE0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYCHECKLOCATION_OFFSET UNITYSDK_OFFSET(0x6BCC7A0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYENTITYRANK_OFFSET UNITYSDK_OFFSET(0x6BCCC30)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYFARMLAND_OFFSET UNITYSDK_OFFSET(0x6BCC7F0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYFUNCTIONAREAFURNITURE_OFFSET UNITYSDK_OFFSET(0x6BCC890)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYFUNCTIONAREA_OFFSET UNITYSDK_OFFSET(0x6BCC840)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYFURNITURETYPE_OFFSET UNITYSDK_OFFSET(0x6BCC720)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYGADGETSTATE_OFFSET UNITYSDK_OFFSET(0x6BCC8E0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYGALAXYPOSITION_OFFSET UNITYSDK_OFFSET(0x6BCBA80)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYID_OFFSET UNITYSDK_OFFSET(0x6BCC6D0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYPLANEENTITY_OFFSET UNITYSDK_OFFSET(0x6BCC980)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYTAG_OFFSET UNITYSDK_OFFSET(0x6BCBAE0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x6BCBAB0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_BYWITHINBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x6BCC950)
#define HYGPROTOTOOL_ENTITYFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BCB900)
#define HYGPROTOTOOL_ENTITYFILTER_GET_FILTERCASE_OFFSET UNITYSDK_OFFSET(0x6BCDBF0)
#define HYGPROTOTOOL_ENTITYFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BCDAD0)
#define HYGPROTOTOOL_ENTITYFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BCE700)
#define HYGPROTOTOOL_ENTITYFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BCBB10)
#define HYGPROTOTOOL_ENTITYFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BCB2A0)
#define HYGPROTOTOOL_ENTITYFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BCB9C0)
#define HYGPROTOTOOL_ENTITYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BCDC00)
#define HYGPROTOTOOL_ENTITYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BCEC70)
#define HYGPROTOTOOL_ENTITYFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BCB850)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYBLUEPRINTPOSITION_OFFSET UNITYSDK_OFFSET(0x6BCB1A0)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYBUILDINGLEVEL_OFFSET UNITYSDK_OFFSET(0x6BCC780)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYCHECKISDROPENTITY_OFFSET UNITYSDK_OFFSET(0x6BCCC10)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYCHECKLOCATION_OFFSET UNITYSDK_OFFSET(0x6BCC7D0)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYENTITYRANK_OFFSET UNITYSDK_OFFSET(0x6BCCC60)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYFARMLAND_OFFSET UNITYSDK_OFFSET(0x6BCC820)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYFUNCTIONAREAFURNITURE_OFFSET UNITYSDK_OFFSET(0x6BCC8C0)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYFUNCTIONAREA_OFFSET UNITYSDK_OFFSET(0x6BCC870)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYFURNITURETYPE_OFFSET UNITYSDK_OFFSET(0x6BCB180)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYGADGETSTATE_OFFSET UNITYSDK_OFFSET(0x6BCC910)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYGALAXYPOSITION_OFFSET UNITYSDK_OFFSET(0x6BCCC80)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYID_OFFSET UNITYSDK_OFFSET(0x6BCC700)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYPLANEENTITY_OFFSET UNITYSDK_OFFSET(0x6BCCAB0)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYTAG_OFFSET UNITYSDK_OFFSET(0x6BCC930)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYTYPE_OFFSET UNITYSDK_OFFSET(0x6BCC6C0)
#define HYGPROTOTOOL_ENTITYFILTER_SET_BYWITHINBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x6BCB280)
#define HYGPROTOTOOL_ENTITYFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BCD7A0)
#define HYGPROTOTOOL_ENTITYFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BCF750)
#define HYGPROTOTOOL_ENTITYFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BCB1C0)
#define HYGPROTOTOOL_ENTITYFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BCCCD0)
#define HYGPROTOTOOL_ENTITYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x6BCB260)
#define HYGPROTOTOOL_ENTITYFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BCF740)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityFilter_TypeDefinitionIndex = 33602;

	class EntityFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityFilter_TypeDefinitionIndex)->GetStaticField(0x10DC0, 2);
		}
		::System::Object* filter_; // 0x20
		::HYGProtoTool::EntityFilter_FilterOneofCase filterCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::EntityFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::EntityFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EntityFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ByFurnitureType(::HYGProtoTool::FilterItemByFurnitureType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByFurnitureType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYFURNITURETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByBlueprintPosition(::HYGProtoTool::FilterBlueprintByPosition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterBlueprintByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYBLUEPRINTPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByWithinBlueprint(::HYGProtoTool::FilterByWithinBlueprint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByWithinBlueprint*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYWITHINBLUEPRINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::EntityFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EntityFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EntityFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::FilterEntityByGalaxyPosition* get_ByGalaxyPosition()
		{
			return ((::HYGProtoTool::FilterEntityByGalaxyPosition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYGALAXYPOSITION_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByType* get_ByType()
		{
			return ((::HYGProtoTool::FilterItemByType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYTYPE_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByIdTag* get_ByTag()
		{
			return ((::HYGProtoTool::FilterItemByIdTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYTAG_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::EntityFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ByFunctionAreaFurniture(::HYGProtoTool::FilterEntityByFunctionAreaFurniture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByFunctionAreaFurniture*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYFUNCTIONAREAFURNITURE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterByWithinBlueprint* get_ByWithinBlueprint()
		{
			return ((::HYGProtoTool::FilterByWithinBlueprint*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYWITHINBLUEPRINT_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByID* get_ById()
		{
			return ((::HYGProtoTool::FilterItemByID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByBuildingLevel* get_ByBuildingLevel()
		{
			return ((::HYGProtoTool::FilterItemByBuildingLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYBUILDINGLEVEL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_TOSTRING_OFFSET))(this);
		}

		::System::Void ClearFilter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_CLEARFILTER_OFFSET))(this);
		}

		::System::Void set_ByCheckIsDropEntity(::HYGProtoTool::FilterByDropEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByDropEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYCHECKISDROPENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByGadgetState(::HYGProtoTool::FilterEntityByGadgetState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYGADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::EntityFilter* CreateInstance()
		{
			return ((::HYGProtoTool::EntityFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ByEntityRank(::HYGProtoTool::FilterEntityByEntityRank* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByEntityRank*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYENTITYRANK_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterEntityByGadgetState* get_ByGadgetState()
		{
			return ((::HYGProtoTool::FilterEntityByGadgetState*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYGADGETSTATE_OFFSET))(this);
		}

		::System::Void set_ByCheckLocation(::HYGProtoTool::FilterEntityByPosition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYCHECKLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterFarmland* get_ByFarmLand()
		{
			return ((::HYGProtoTool::FilterFarmland*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYFARMLAND_OFFSET))(this);
		}

		::System::Void set_ByFunctionArea(::HYGProtoTool::FilterEntityByFunctionArea* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByFunctionArea*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYFUNCTIONAREA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByFarmLand(::HYGProtoTool::FilterFarmland* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterFarmland*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYFARMLAND_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::FilterBlueprintByPosition* get_ByBlueprintPosition()
		{
			return ((::HYGProtoTool::FilterBlueprintByPosition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYBLUEPRINTPOSITION_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::EntityFilter* Clone()
		{
			return ((::HYGProtoTool::EntityFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_CLONE_OFFSET))(this);
		}

		::System::Void set_ByBuildingLevel(::HYGProtoTool::FilterItemByBuildingLevel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByBuildingLevel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYBUILDINGLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByTag(::HYGProtoTool::FilterItemByIdTag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByIdTag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYTAG_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::EntityFilter_FilterOneofCase get_FilterCase()
		{
			return ((::HYGProtoTool::EntityFilter_FilterOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_FILTERCASE_OFFSET))(this);
		}

		::HYGProtoTool::FilterByPlaneEntity* get_ByPlaneEntity()
		{
			return ((::HYGProtoTool::FilterByPlaneEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYPLANEENTITY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::FilterByDropEntity* get_ByCheckIsDropEntity()
		{
			return ((::HYGProtoTool::FilterByDropEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYCHECKISDROPENTITY_OFFSET))(this);
		}

		::System::Void set_ByPlaneEntity(::HYGProtoTool::FilterByPlaneEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByPlaneEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYPLANEENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ById(::HYGProtoTool::FilterItemByID* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByType(::HYGProtoTool::FilterItemByType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterItemByType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::FilterEntityByFunctionAreaFurniture* get_ByFunctionAreaFurniture()
		{
			return ((::HYGProtoTool::FilterEntityByFunctionAreaFurniture*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYFUNCTIONAREAFURNITURE_OFFSET))(this);
		}

		::HYGProtoTool::FilterItemByFurnitureType* get_ByFurnitureType()
		{
			return ((::HYGProtoTool::FilterItemByFurnitureType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYFURNITURETYPE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ByGalaxyPosition(::HYGProtoTool::FilterEntityByGalaxyPosition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGalaxyPosition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_SET_BYGALAXYPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EntityFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EntityFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterEntityByFunctionArea* get_ByFunctionArea()
		{
			return ((::HYGProtoTool::FilterEntityByFunctionArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYFUNCTIONAREA_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::FilterEntityByPosition* get_ByCheckLocation()
		{
			return ((::HYGProtoTool::FilterEntityByPosition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYCHECKLOCATION_OFFSET))(this);
		}

		::HYGProtoTool::FilterEntityByEntityRank* get_ByEntityRank()
		{
			return ((::HYGProtoTool::FilterEntityByEntityRank*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYFILTER_GET_BYENTITYRANK_OFFSET))(this);
		}
	};
}
