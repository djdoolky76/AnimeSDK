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
namespace HYGProtoTool { class ConstructionMaterial; }
namespace HYGProtoTool { class FurnitureRequirement; }
namespace HYGProtoTool { class Vector2Int; }
namespace System { class String; }

#define HYGPROTOTOOL_BUILDINGREQUIREMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA8A70)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CA64E0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CA6E70)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x7CA87D0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA6B80)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CA72D0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CA8B40)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_BUILDINGCONFIGID_OFFSET UNITYSDK_OFFSET(0x7CA88E0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_CONSTRUCTIONMATERIALS_OFFSET UNITYSDK_OFFSET(0x7CA87C0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA78B0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_ENTRYTRANSPORTPOINTCONFIGID_OFFSET UNITYSDK_OFFSET(0x7CA77C0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_FINISHCONSTRUCTIONSECOND_OFFSET UNITYSDK_OFFSET(0x7CA79D0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_FURNITUREREQUIREMENTS_OFFSET UNITYSDK_OFFSET(0x7CA8CA0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_HOUSEID_OFFSET UNITYSDK_OFFSET(0x7CA8790)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_ID_OFFSET UNITYSDK_OFFSET(0x7CA8CB0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_ISFIXEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7CA8B50)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_ISINCLUDEDINBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x7CA6E60)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CA8660)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_PROGRESSWEIGHT_OFFSET UNITYSDK_OFFSET(0x7CA8650)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_RECOMMENDEDDIR_OFFSET UNITYSDK_OFFSET(0x7CA87A0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_RECOMMENDEDID_OFFSET UNITYSDK_OFFSET(0x7CA6E50)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_RECOMMENDEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7CA8B20)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7CA7BB0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CA8CC0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA79E0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CA71B0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA6AA0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA8F10)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA7BC0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA77D0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_BUILDINGCONFIGID_OFFSET UNITYSDK_OFFSET(0x7CA8EF0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_CONSTRUCTIONMATERIALS_OFFSET UNITYSDK_OFFSET(0x7CA86B0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_ENTRYTRANSPORTPOINTCONFIGID_OFFSET UNITYSDK_OFFSET(0x7CA8780)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_FINISHCONSTRUCTIONSECOND_OFFSET UNITYSDK_OFFSET(0x7CA86C0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_HOUSEID_OFFSET UNITYSDK_OFFSET(0x7CA8640)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_ID_OFFSET UNITYSDK_OFFSET(0x7CA8B30)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_ISFIXEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7CA86A0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_ISINCLUDEDINBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x7CA75E0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_PROGRESSWEIGHT_OFFSET UNITYSDK_OFFSET(0x7CA8F00)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_RECOMMENDEDDIR_OFFSET UNITYSDK_OFFSET(0x7CA75F0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_RECOMMENDEDID_OFFSET UNITYSDK_OFFSET(0x7CA87B0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_RECOMMENDEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7CA75D0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7CA77B0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CA86D0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CA88F0)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA8B70)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CA7600)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA6D80)
#define HYGPROTOTOOL_BUILDINGREQUIREMENT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CA8B60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BuildingRequirement_TypeDefinitionIndex = 38567;

	class BuildingRequirement : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuildingRequirement_TypeDefinitionIndex)->GetStaticField(0x16478, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FurnitureRequirement*>** StaticGet__repeated_furnitureRequirements_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::FurnitureRequirement*>**)Il2CppClass::FromTypeDefinitionIndex(BuildingRequirement_TypeDefinitionIndex)->GetStaticField(0x16480, 2);
		}
		::HYGProtoTool::ConstructionMaterial* constructionMaterials_; // 0x20
		::HYGProtoTool::Vector2Int* recommendedPosition_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FurnitureRequirement*>* furnitureRequirements_; // 0x30
		::System::UInt32 entryTransportPointConfigId_; // 0x38
		::System::UInt32 houseId_; // 0x3C
		::System::UInt32 id_; // 0x40
		::System::UInt32 sceneId_; // 0x44
		::System::UInt32 finishConstructionSecond_; // 0x48
		::System::UInt32 buildingConfigId_; // 0x4C
		::System::Int32 progressWeight_; // 0x50
		::System::UInt32 recommendedId_; // 0x54
		::System::Boolean isFixedPosition_; // 0x58
		::System::Boolean isIncludedInBlueprint_; // 0x59
		::System::Byte _padding0[0x2];
		::System::UInt32 recommendedDir_; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::BuildingRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BuildingRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::BuildingRequirement*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::BuildingRequirement*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::BuildingRequirement* CreateInstance()
		{
			return ((::HYGProtoTool::BuildingRequirement*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_RecommendedId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_RECOMMENDEDID_OFFSET))(this);
		}

		::System::Boolean get_IsIncludedInBlueprint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_ISINCLUDEDINBLUEPRINT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::BuildingRequirement*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BuildingRequirement*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_RecommendedPosition(::HYGProtoTool::Vector2Int* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector2Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_RECOMMENDEDPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsIncludedInBlueprint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_ISINCLUDEDINBLUEPRINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RecommendedDir(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_RECOMMENDEDDIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_EntryTransportPointConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_ENTRYTRANSPORTPOINTCONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_FinishConstructionSecond()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_FINISHCONSTRUCTIONSECOND_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_SCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HouseId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_HOUSEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ProgressWeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_PROGRESSWEIGHT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsFixedPosition(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_ISFIXEDPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConstructionMaterials(::HYGProtoTool::ConstructionMaterial* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ConstructionMaterial*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_CONSTRUCTIONMATERIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FinishConstructionSecond(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_FINISHCONSTRUCTIONSECOND_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EntryTransportPointConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_ENTRYTRANSPORTPOINTCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_HouseId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_HOUSEID_OFFSET))(this);
		}

		::System::UInt32 get_RecommendedDir()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_RECOMMENDEDDIR_OFFSET))(this);
		}

		::System::Void set_RecommendedId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_RECOMMENDEDID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::ConstructionMaterial* get_ConstructionMaterials()
		{
			return ((::HYGProtoTool::ConstructionMaterial*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_CONSTRUCTIONMATERIALS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::BuildingRequirement* Clone()
		{
			return ((::HYGProtoTool::BuildingRequirement*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_BuildingConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_BUILDINGCONFIGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Vector2Int* get_RecommendedPosition()
		{
			return ((::HYGProtoTool::Vector2Int*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_RECOMMENDEDPOSITION_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::BuildingRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::BuildingRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFixedPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_ISFIXEDPOSITION_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::BuildingRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BuildingRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FurnitureRequirement*>* get_FurnitureRequirements()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::FurnitureRequirement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_FURNITUREREQUIREMENTS_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::BuildingRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BuildingRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BuildingConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_BUILDINGCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProgressWeight(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_SET_PROGRESSWEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BUILDINGREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
