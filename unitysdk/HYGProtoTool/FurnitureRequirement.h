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
namespace HYGProtoTool { class AdjacentPositionRequirement; }
namespace HYGProtoTool { class Tag; }
namespace HYGProtoTool { class Vector2Int; }
namespace System { class String; }

#define HYGPROTOTOOL_FURNITUREREQUIREMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FBB980)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FBCA90)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FBD540)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x7FBBDD0)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FBCF70)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FBD0A0)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FBD520)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ADJACENTPOSITIONREQUIREMENTS_OFFSET UNITYSDK_OFFSET(0x7FBD510)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FBDA10)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ENTITYTAG_OFFSET UNITYSDK_OFFSET(0x7FBC830)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_FIXEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7FBC000)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FBB940)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ISFIXEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7FBB960)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ISINCLUDEDINBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x7FBCA60)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x7FBDF60)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_MINLEVEL_OFFSET UNITYSDK_OFFSET(0x7FBD530)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FBCA10)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_PROGRESSWEIGHT_OFFSET UNITYSDK_OFFSET(0x7FBB930)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_RECOMMENDEDDIR_OFFSET UNITYSDK_OFFSET(0x7FBDE20)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_RECOMMENDEDID_OFFSET UNITYSDK_OFFSET(0x7FBCA80)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_RECOMMENDEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7FBDF50)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x7FBDE40)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_TYPEREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x7FBCF60)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_USEENTITYTAG_OFFSET UNITYSDK_OFFSET(0x7FBDA00)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FBDB40)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FBC4E0)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FBBEE0)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FBBCF0)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FBC030)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FBDF70)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FBDE70)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_ENTITYTAG_OFFSET UNITYSDK_OFFSET(0x7FBC020)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_FIXEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7FBCA50)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_ID_OFFSET UNITYSDK_OFFSET(0x7FBB950)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_ISFIXEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7FBDE50)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_ISINCLUDEDINBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x7FBDE60)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x7FBC480)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_MINLEVEL_OFFSET UNITYSDK_OFFSET(0x7FBDE30)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_PROGRESSWEIGHT_OFFSET UNITYSDK_OFFSET(0x7FBC010)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_RECOMMENDEDDIR_OFFSET UNITYSDK_OFFSET(0x7FBCA70)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_RECOMMENDEDID_OFFSET UNITYSDK_OFFSET(0x7FBC4D0)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_RECOMMENDEDPOSITION_OFFSET UNITYSDK_OFFSET(0x7FBD090)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_USEENTITYTAG_OFFSET UNITYSDK_OFFSET(0x7FBDB30)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FBDD70)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FBC6B0)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FBC840)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FBBB30)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x7FBBA30)
#define HYGPROTOTOOL_FURNITUREREQUIREMENT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FBB970)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FurnitureRequirement_TypeDefinitionIndex = 40152;

	class FurnitureRequirement : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Tag*>** StaticGet__repeated_tags_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::Tag*>**)Il2CppClass::FromTypeDefinitionIndex(FurnitureRequirement_TypeDefinitionIndex)->GetStaticField(0x164C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FurnitureRequirement_TypeDefinitionIndex)->GetStaticField(0x164C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::AdjacentPositionRequirement*>** StaticGet__repeated_adjacentPositionRequirements_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::AdjacentPositionRequirement*>**)Il2CppClass::FromTypeDefinitionIndex(FurnitureRequirement_TypeDefinitionIndex)->GetStaticField(0x164D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Int32>** StaticGet__repeated_typeRequirement_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FurnitureRequirement_TypeDefinitionIndex)->GetStaticField(0x164D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Tag*>* tags_; // 0x20
		::System::String* jsonPath_; // 0x28
		::HYGProtoTool::Vector2Int* recommendedPosition_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AdjacentPositionRequirement*>* adjacentPositionRequirements_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* typeRequirement_; // 0x40
		::System::Boolean isFixedPosition_; // 0x48
		::System::Boolean isIncludedInBlueprint_; // 0x49
		::System::Boolean fixedPosition_; // 0x4A
		::System::Boolean useEntityTag_; // 0x4B
		::System::Int32 progressWeight_; // 0x4C
		::System::UInt32 minLevel_; // 0x50
		::System::UInt32 recommendedId_; // 0x54
		::System::UInt32 recommendedDir_; // 0x58
		::System::UInt32 entityTag_; // 0x5C
		::System::UInt32 id_; // 0x60

		::System::Void _ctor(::HYGProtoTool::FurnitureRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FurnitureRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_ProgressWeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_PROGRESSWEIGHT_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ID_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFixedPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ISFIXEDPOSITION_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FurnitureRequirement*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FurnitureRequirement*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::FurnitureRequirement* Clone()
		{
			return ((::HYGProtoTool::FurnitureRequirement*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_CLONE_OFFSET))(this);
		}

		::System::Boolean get_FixedPosition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_FIXEDPOSITION_OFFSET))(this);
		}

		::System::Void set_ProgressWeight(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_PROGRESSWEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntityTag(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_ENTITYTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RecommendedId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_RECOMMENDEDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_EntityTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ENTITYTAG_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_PARSER_OFFSET))();
		}

		::System::Void set_FixedPosition(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_FIXEDPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_JsonPath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_JSONPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsIncludedInBlueprint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ISINCLUDEDINBLUEPRINT_OFFSET))(this);
		}

		::System::Void set_RecommendedDir(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_RECOMMENDEDDIR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RecommendedId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_RECOMMENDEDID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* get_TypeRequirement()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_TYPEREQUIREMENT_OFFSET))(this);
		}

		static ::HYGProtoTool::FurnitureRequirement* CreateInstance()
		{
			return ((::HYGProtoTool::FurnitureRequirement*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RecommendedPosition(::HYGProtoTool::Vector2Int* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Vector2Int*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_RECOMMENDEDPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::FurnitureRequirement*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FurnitureRequirement*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AdjacentPositionRequirement*>* get_AdjacentPositionRequirements()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AdjacentPositionRequirement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_ADJACENTPOSITIONREQUIREMENTS_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::FurnitureRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FurnitureRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MinLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_MINLEVEL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FurnitureRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FurnitureRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_UseEntityTag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_USEENTITYTAG_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_UseEntityTag(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_USEENTITYTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FurnitureRequirement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FurnitureRequirement*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_RecommendedDir()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_RECOMMENDEDDIR_OFFSET))(this);
		}

		::System::Void set_MinLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_MINLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Tag*>* get_Tags()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::Tag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_TAGS_OFFSET))(this);
		}

		::System::Void set_IsFixedPosition(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_ISFIXEDPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsIncludedInBlueprint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_SET_ISINCLUDEDINBLUEPRINT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::Vector2Int* get_RecommendedPosition()
		{
			return ((::HYGProtoTool::Vector2Int*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_RECOMMENDEDPOSITION_OFFSET))(this);
		}

		::System::String* get_JsonPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_GET_JSONPATH_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FURNITUREREQUIREMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
