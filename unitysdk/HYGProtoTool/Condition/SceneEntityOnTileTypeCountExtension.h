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

#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBF90840)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBF91550)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF91340)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xBF908F0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBF903D0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBF91220)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xBF91B00)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBF91150)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_ENTITYCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0xBF90FB0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xBF91210)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBF90B90)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0xBF916C0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_TILECORNERTYPELIST_OFFSET UNITYSDK_OFFSET(0xBF90DB0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBF916D0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBF90BD0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBF90A00)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBF904F0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBF918E0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBF90DC0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBF91070)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xBF91540)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF90FC0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xBF906C0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xBF917E0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBF905D0)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xBF90B20)
#define HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBF90DA0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SceneEntityOnTileTypeCountExtension_TypeDefinitionIndex = 11265;

	class SceneEntityOnTileTypeCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityOnTileTypeCountExtension_TypeDefinitionIndex)->GetStaticField(0xD360, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tileCornerTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityOnTileTypeCountExtension_TypeDefinitionIndex)->GetStaticField(0xD368, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityOnTileTypeCountExtension_TypeDefinitionIndex)->GetStaticField(0xD370, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_entityConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityOnTileTypeCountExtension_TypeDefinitionIndex)->GetStaticField(0xD378, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* entityConfigIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tileCornerTypeList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagList_; // 0x30
		::System::Boolean onlyInSelfWorld_; // 0x38

		::System::Void _ctor(::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION__CCTOR_OFFSET))();
		}

		static ::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TileCornerTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_TILECORNERTYPELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_EntityConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_ENTITYCONFIGIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_GET_TAGLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::SceneEntityOnTileTypeCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEENTITYONTILETYPECOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
