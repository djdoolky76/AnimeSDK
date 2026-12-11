#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/SceneChangeConfig_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SceneChangeConfig_Types_BuildingAppend; }
namespace HYGProtoTool { class SceneChangeConfig_Types_BuildingPrefabChange; }
namespace HYGProtoTool { class SceneChangeConfig_Types_HouseIndoorChange; }
namespace HYGProtoTool { class SceneChangeConfig_Types_HouseIndoorOccupy; }
namespace HYGProtoTool { class SceneChangeConfig_Types_HousePrefabChange; }
namespace HYGProtoTool { class SceneChangeConfig_Types_LightPrefabChange; }
namespace HYGProtoTool { class SceneChangeConfig_Types_MainCampChange; }
namespace HYGProtoTool { class SceneChangeConfig_Types_SceneEntityChange; }
namespace HYGProtoTool { class SceneChangeConfig_Types_ScenePrefabChange; }
namespace HYGProtoTool { class SceneChangeConfig_Types_WeatherChange; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENECHANGECONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72A80B0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72A9BE0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x72A82F0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x72A4A30)
#define HYGPROTOTOOL_SCENECHANGECONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x72A7E10)
#define HYGPROTOTOOL_SCENECHANGECONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72A83A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72A5240)
#define HYGPROTOTOOL_SCENECHANGECONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72A33A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_BUILDINGAPPEND_OFFSET UNITYSDK_OFFSET(0x72A3EB0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_BUILDINGPREFABCHANGE_OFFSET UNITYSDK_OFFSET(0x72A3D00)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72A8C60)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x72A7F20)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_HOUSEINDOORCHANGE_OFFSET UNITYSDK_OFFSET(0x72A3340)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_HOUSEINDOOROCCUPY_OFFSET UNITYSDK_OFFSET(0x72A4510)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_HOUSEPREFABCHANGE_OFFSET UNITYSDK_OFFSET(0x72A4040)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x72AA220)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_LIGHTPREFABCHANGE_OFFSET UNITYSDK_OFFSET(0x72A46C0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_MAINCAMPCHANGE_OFFSET UNITYSDK_OFFSET(0x72A4380)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72A9BA0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_SCENEENTITYCHANGE_OFFSET UNITYSDK_OFFSET(0x72A3B50)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_SCENEPREFABCHANGE_OFFSET UNITYSDK_OFFSET(0x72A39B0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_GET_WEATHERCHANGE_OFFSET UNITYSDK_OFFSET(0x72A4870)
#define HYGPROTOTOOL_SCENECHANGECONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72A5690)
#define HYGPROTOTOOL_SCENECHANGECONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72A33D0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72A5120)
#define HYGPROTOTOOL_SCENECHANGECONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72A8160)
#define HYGPROTOTOOL_SCENECHANGECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72A8D80)
#define HYGPROTOTOOL_SCENECHANGECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72A84D0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72A8B80)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_BUILDINGAPPEND_OFFSET UNITYSDK_OFFSET(0x72A4020)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_BUILDINGPREFABCHANGE_OFFSET UNITYSDK_OFFSET(0x72A3E90)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_HOUSEINDOORCHANGE_OFFSET UNITYSDK_OFFSET(0x72A4360)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_HOUSEINDOOROCCUPY_OFFSET UNITYSDK_OFFSET(0x72A46A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_HOUSEPREFABCHANGE_OFFSET UNITYSDK_OFFSET(0x72A41D0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x72A9B90)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_LIGHTPREFABCHANGE_OFFSET UNITYSDK_OFFSET(0x72A4850)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_MAINCAMPCHANGE_OFFSET UNITYSDK_OFFSET(0x72A44F0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_SCENEENTITYCHANGE_OFFSET UNITYSDK_OFFSET(0x72A33B0)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_SCENEPREFABCHANGE_OFFSET UNITYSDK_OFFSET(0x72A3320)
#define HYGPROTOTOOL_SCENECHANGECONFIG_SET_WEATHERCHANGE_OFFSET UNITYSDK_OFFSET(0x72A4A00)
#define HYGPROTOTOOL_SCENECHANGECONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72A8240)
#define HYGPROTOTOOL_SCENECHANGECONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x72A7F30)
#define HYGPROTOTOOL_SCENECHANGECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x72A7D40)
#define HYGPROTOTOOL_SCENECHANGECONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72A3990)
#define HYGPROTOTOOL_SCENECHANGECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x72A35A0)
#define HYGPROTOTOOL_SCENECHANGECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72A4A20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfig_TypeDefinitionIndex = 36905;

	class SceneChangeConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig_TypeDefinitionIndex)->GetStaticField(0x11040, 2);
		}
		::System::Object* detail_; // 0x20
		::System::UInt32 id_; // 0x28
		::HYGProtoTool::SceneChangeConfig_DetailOneofCase detailCase_; // 0x2C

		::System::Void _ctor(::HYGProtoTool::SceneChangeConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ScenePrefabChange(::HYGProtoTool::SceneChangeConfig_Types_ScenePrefabChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_ScenePrefabChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_SCENEPREFABCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SceneChangeConfig_Types_HouseIndoorChange* get_HouseIndoorChange()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_HouseIndoorChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_HOUSEINDOORCHANGE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneChangeConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneEntityChange(::HYGProtoTool::SceneChangeConfig_Types_SceneEntityChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_SceneEntityChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_SCENEENTITYCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MainCampChange(::HYGProtoTool::SceneChangeConfig_Types_MainCampChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_MAINCAMPCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SceneChangeConfig_Types_LightPrefabChange* get_LightPrefabChange()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_LightPrefabChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_LIGHTPREFABCHANGE_OFFSET))(this);
		}

		::HYGProtoTool::SceneChangeConfig_Types_SceneEntityChange* get_SceneEntityChange()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_SceneEntityChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_SCENEENTITYCHANGE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::SceneChangeConfig_Types_BuildingPrefabChange* get_BuildingPrefabChange()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_BuildingPrefabChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_BUILDINGPREFABCHANGE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::SceneChangeConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::SceneChangeConfig_Types_MainCampChange* get_MainCampChange()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_MainCampChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_MAINCAMPCHANGE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SceneChangeConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HouseIndoorChange(::HYGProtoTool::SceneChangeConfig_Types_HouseIndoorChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_HouseIndoorChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_HOUSEINDOORCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SceneChangeConfig_Types_HouseIndoorOccupy* get_HouseIndoorOccupy()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_HouseIndoorOccupy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_HOUSEINDOOROCCUPY_OFFSET))(this);
		}

		::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend* get_BuildingAppend()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_BUILDINGAPPEND_OFFSET))(this);
		}

		::System::Void set_HousePrefabChange(::HYGProtoTool::SceneChangeConfig_Types_HousePrefabChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_HousePrefabChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_HOUSEPREFABCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SceneChangeConfig* Clone()
		{
			return ((::HYGProtoTool::SceneChangeConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_CLONE_OFFSET))(this);
		}

		::HYGProtoTool::SceneChangeConfig_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::SceneChangeConfig_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_DETAILCASE_OFFSET))(this);
		}

		::HYGProtoTool::SceneChangeConfig_Types_ScenePrefabChange* get_ScenePrefabChange()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_ScenePrefabChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_SCENEPREFABCHANGE_OFFSET))(this);
		}

		::System::Void set_HouseIndoorOccupy(::HYGProtoTool::SceneChangeConfig_Types_HouseIndoorOccupy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_HouseIndoorOccupy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_HOUSEINDOOROCCUPY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneChangeConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneChangeConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneChangeConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::SceneChangeConfig_Types_HousePrefabChange* get_HousePrefabChange()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_HousePrefabChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_HOUSEPREFABCHANGE_OFFSET))(this);
		}

		static ::HYGProtoTool::SceneChangeConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SceneChangeConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WeatherChange(::HYGProtoTool::SceneChangeConfig_Types_WeatherChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_WeatherChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_WEATHERCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::SceneChangeConfig_Types_WeatherChange* get_WeatherChange()
		{
			return ((::HYGProtoTool::SceneChangeConfig_Types_WeatherChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_WEATHERCHANGE_OFFSET))(this);
		}

		::System::Void set_BuildingPrefabChange(::HYGProtoTool::SceneChangeConfig_Types_BuildingPrefabChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_BuildingPrefabChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_BUILDINGPREFABCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_BuildingAppend(::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_BuildingAppend*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_BUILDINGAPPEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LightPrefabChange(::HYGProtoTool::SceneChangeConfig_Types_LightPrefabChange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfig_Types_LightPrefabChange*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_SET_LIGHTPREFABCHANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG_GET_ID_OFFSET))(this);
		}
	};
}
