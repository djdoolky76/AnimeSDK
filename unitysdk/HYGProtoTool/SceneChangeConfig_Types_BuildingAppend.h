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
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72AE880)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72AF470)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_CLEAR_OFFSET UNITYSDK_OFFSET(0x72AE0A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_CLONE_OFFSET UNITYSDK_OFFSET(0x72A3F10)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72A6E30)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72ADDD0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_EQUALS_OFFSET UNITYSDK_OFFSET(0x72AEC50)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_APPENDJSONFILE_OFFSET UNITYSDK_OFFSET(0x72AEB60)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_AREAIDLIST_OFFSET UNITYSDK_OFFSET(0x72AEB50)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x72AEB10)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72AE6C0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_DYNAMICAPPENDJSONFILE_OFFSET UNITYSDK_OFFSET(0x72AEBC0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x72AEC20)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_LOCKENTITY_OFFSET UNITYSDK_OFFSET(0x72AEC30)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72AE680)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x72AEB30)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x72AEAF0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72AF7D0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72A6F50)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72AE9D0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72AE470)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72AF9A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72AEE90)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72AE7A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_APPENDJSONFILE_OFFSET UNITYSDK_OFFSET(0x72AEB70)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x72AEB20)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_DYNAMICAPPENDJSONFILE_OFFSET UNITYSDK_OFFSET(0x72AEBD0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_LOCKENTITY_OFFSET UNITYSDK_OFFSET(0x72AEC40)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x72AEB40)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x72AEB00)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72AEC60)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_WRITETO_OFFSET UNITYSDK_OFFSET(0x72AED10)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND__CCTOR_OFFSET UNITYSDK_OFFSET(0x72AFCB0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72AE930)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND__CTOR_OFFSET UNITYSDK_OFFSET(0x72AE550)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72AFDF0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfig_Types_BuildingAppend_TypeDefinitionIndex = 36886;

	class SceneChangeConfig_Types_BuildingAppend : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_BuildingAppend_TypeDefinitionIndex)->GetStaticField(0x11048, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_BuildingAppend_TypeDefinitionIndex)->GetStaticField(0x11050, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_areaIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_BuildingAppend_TypeDefinitionIndex)->GetStaticField(0x11058, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* areaIdList_; // 0x20
		::System::String* appendJsonFile_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* entityList_; // 0x30
		::System::String* dynamicAppendJsonFile_; // 0x38
		::System::UInt32 sceneId_; // 0x40
		::System::UInt32 planeId_; // 0x44
		::System::UInt32 configId_; // 0x48
		::System::Boolean lockEntity_; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend* CreateInstance()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend* Clone()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_PLANEID_OFFSET))(this);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AreaIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_AREAIDLIST_OFFSET))(this);
		}

		::System::String* get_AppendJsonFile()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_APPENDJSONFILE_OFFSET))(this);
		}

		::System::Void set_AppendJsonFile(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_APPENDJSONFILE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_DynamicAppendJsonFile()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_DYNAMICAPPENDJSONFILE_OFFSET))(this);
		}

		::System::Void set_DynamicAppendJsonFile(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_DYNAMICAPPENDJSONFILE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Boolean get_LockEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_GET_LOCKENTITY_OFFSET))(this);
		}

		::System::Void set_LockEntity(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_SET_LOCKENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_BUILDINGAPPEND___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
