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

#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72B5FE0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72B6870)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x72B5840)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_CLONE_OFFSET UNITYSDK_OFFSET(0x72A43E0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72A7510)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72B5590)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72B62C0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_AREAIDLIST_OFFSET UNITYSDK_OFFSET(0x72B6280)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72B5E20)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_GALAXYTOAPPENDFILELIST_OFFSET UNITYSDK_OFFSET(0x72B6290)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x72B6260)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_LOCKENTITY_OFFSET UNITYSDK_OFFSET(0x72B62A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72B5DE0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x72B6240)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72B6AA0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72A7630)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72B6120)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72B5BE0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72B6C70)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72B6500)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72B5F00)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_SET_GUID_OFFSET UNITYSDK_OFFSET(0x72B6270)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_SET_LOCKENTITY_OFFSET UNITYSDK_OFFSET(0x72B62B0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x72B6250)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72B62D0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x72B6380)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x72B6E90)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72B6090)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x72B5CC0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72B6FD0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfig_Types_MainCampChange_TypeDefinitionIndex = 36897;

	class SceneChangeConfig_Types_MainCampChange : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_MainCampChange_TypeDefinitionIndex)->GetStaticField(0x11090, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_areaIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_MainCampChange_TypeDefinitionIndex)->GetStaticField(0x11098, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_galaxyToAppendFileList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_Types_MainCampChange_TypeDefinitionIndex)->GetStaticField(0x110A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* galaxyToAppendFileList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* areaIdList_; // 0x28
		::System::UInt32 sceneId_; // 0x30
		::System::Boolean lockEntity_; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt32 guid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneChangeConfig_Types_MainCampChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneChangeConfig_Types_MainCampChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::SceneChangeConfig_Types_MainCampChange* CreateInstance()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SceneChangeConfig_Types_MainCampChange* Clone()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AreaIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_AREAIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_GalaxyToAppendFileList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_GALAXYTOAPPENDFILELIST_OFFSET))(this);
		}

		::System::Boolean get_LockEntity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_GET_LOCKENTITY_OFFSET))(this);
		}

		::System::Void set_LockEntity(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_SET_LOCKENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneChangeConfig_Types_MainCampChange* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneChangeConfig_Types_MainCampChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TYPES_MAINCAMPCHANGE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
