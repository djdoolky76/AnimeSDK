#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneType.h"
#include "unitysdk/Proto/SceneWorldType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SceneNpcSpawnZoneConfig; }
namespace HYGProtoTool { class SceneSphereLandConfig; }
namespace HYGProtoTool { class SceneWeatherConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENECONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73DA800)
#define HYGPROTOTOOL_SCENECONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73DAEC0)
#define HYGPROTOTOOL_SCENECONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x73D9410)
#define HYGPROTOTOOL_SCENECONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x73DB780)
#define HYGPROTOTOOL_SCENECONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73DAA00)
#define HYGPROTOTOOL_SCENECONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73D9290)
#define HYGPROTOTOOL_SCENECONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73D8F80)
#define HYGPROTOTOOL_SCENECONFIG_GET_DEFAULTRESOURCEID_OFFSET UNITYSDK_OFFSET(0x73D9A60)
#define HYGPROTOTOOL_SCENECONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D8E50)
#define HYGPROTOTOOL_SCENECONFIG_GET_DIALOGAUTOCAMERA_OFFSET UNITYSDK_OFFSET(0x73DAEB0)
#define HYGPROTOTOOL_SCENECONFIG_GET_ENTERSCENEPERFORMID_OFFSET UNITYSDK_OFFSET(0x73DA9B0)
#define HYGPROTOTOOL_SCENECONFIG_GET_EXTENDABLEBOARDLIMIT_OFFSET UNITYSDK_OFFSET(0x73D9280)
#define HYGPROTOTOOL_SCENECONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x73DA8E0)
#define HYGPROTOTOOL_SCENECONFIG_GET_ISEDITABLE_OFFSET UNITYSDK_OFFSET(0x73DB890)
#define HYGPROTOTOOL_SCENECONFIG_GET_MAXPLAYERS_OFFSET UNITYSDK_OFFSET(0x73D9240)
#define HYGPROTOTOOL_SCENECONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x73DA7F0)
#define HYGPROTOTOOL_SCENECONFIG_GET_NPCSPAWNZONE_OFFSET UNITYSDK_OFFSET(0x73DA8D0)
#define HYGPROTOTOOL_SCENECONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73DAC60)
#define HYGPROTOTOOL_SCENECONFIG_GET_PERMISSIONID_OFFSET UNITYSDK_OFFSET(0x73D8E40)
#define HYGPROTOTOOL_SCENECONFIG_GET_REALSCENEID_OFFSET UNITYSDK_OFFSET(0x73D8E30)
#define HYGPROTOTOOL_SCENECONFIG_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0x73DA8B0)
#define HYGPROTOTOOL_SCENECONFIG_GET_SPHERELAND_OFFSET UNITYSDK_OFFSET(0x73DA980)
#define HYGPROTOTOOL_SCENECONFIG_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0x73D9260)
#define HYGPROTOTOOL_SCENECONFIG_GET_VISITSCENEID_OFFSET UNITYSDK_OFFSET(0x73DADE0)
#define HYGPROTOTOOL_SCENECONFIG_GET_WEATHERCONFIG_OFFSET UNITYSDK_OFFSET(0x73DA8C0)
#define HYGPROTOTOOL_SCENECONFIG_GET_WORLDTYPE_OFFSET UNITYSDK_OFFSET(0x73DA8F0)
#define HYGPROTOTOOL_SCENECONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73D9780)
#define HYGPROTOTOOL_SCENECONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D8F90)
#define HYGPROTOTOOL_SCENECONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73DA6D0)
#define HYGPROTOTOOL_SCENECONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73DAB80)
#define HYGPROTOTOOL_SCENECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73DB8A0)
#define HYGPROTOTOOL_SCENECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73D9B50)
#define HYGPROTOTOOL_SCENECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D9A70)
#define HYGPROTOTOOL_SCENECONFIG_SET_DEFAULTRESOURCEID_OFFSET UNITYSDK_OFFSET(0x73DA9C0)
#define HYGPROTOTOOL_SCENECONFIG_SET_DIALOGAUTOCAMERA_OFFSET UNITYSDK_OFFSET(0x73DAEA0)
#define HYGPROTOTOOL_SCENECONFIG_SET_ENTERSCENEPERFORMID_OFFSET UNITYSDK_OFFSET(0x73D9A50)
#define HYGPROTOTOOL_SCENECONFIG_SET_EXTENDABLEBOARDLIMIT_OFFSET UNITYSDK_OFFSET(0x73D8E10)
#define HYGPROTOTOOL_SCENECONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x73DA9A0)
#define HYGPROTOTOOL_SCENECONFIG_SET_ISEDITABLE_OFFSET UNITYSDK_OFFSET(0x73D8E20)
#define HYGPROTOTOOL_SCENECONFIG_SET_MAXPLAYERS_OFFSET UNITYSDK_OFFSET(0x73DA9E0)
#define HYGPROTOTOOL_SCENECONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0x73D9A00)
#define HYGPROTOTOOL_SCENECONFIG_SET_NPCSPAWNZONE_OFFSET UNITYSDK_OFFSET(0x73DA9F0)
#define HYGPROTOTOOL_SCENECONFIG_SET_PERMISSIONID_OFFSET UNITYSDK_OFFSET(0x73D9770)
#define HYGPROTOTOOL_SCENECONFIG_SET_REALSCENEID_OFFSET UNITYSDK_OFFSET(0x73DA990)
#define HYGPROTOTOOL_SCENECONFIG_SET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0x73DA970)
#define HYGPROTOTOOL_SCENECONFIG_SET_SPHERELAND_OFFSET UNITYSDK_OFFSET(0x73D9250)
#define HYGPROTOTOOL_SCENECONFIG_SET_VISITSCENEID_OFFSET UNITYSDK_OFFSET(0x73D9270)
#define HYGPROTOTOOL_SCENECONFIG_SET_WEATHERCONFIG_OFFSET UNITYSDK_OFFSET(0x73D8E00)
#define HYGPROTOTOOL_SCENECONFIG_SET_WORLDTYPE_OFFSET UNITYSDK_OFFSET(0x73D8F70)
#define HYGPROTOTOOL_SCENECONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73DADF0)
#define HYGPROTOTOOL_SCENECONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x73DB600)
#define HYGPROTOTOOL_SCENECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x73D9160)
#define HYGPROTOTOOL_SCENECONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73DACA0)
#define HYGPROTOTOOL_SCENECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x73DA900)
#define HYGPROTOTOOL_SCENECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73DA9D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneConfig_TypeDefinitionIndex = 37248;

	class SceneConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneConfig_TypeDefinitionIndex)->GetStaticField(0x110D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneConfig_TypeDefinitionIndex)->GetStaticField(0x110E0, 2);
		}
		::HYGProtoTool::SceneSphereLandConfig* sphereLand_; // 0x20
		::System::String* name_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tagList_; // 0x30
		::HYGProtoTool::SceneWeatherConfig* weatherConfig_; // 0x38
		::HYGProtoTool::SceneNpcSpawnZoneConfig* npcSpawnZone_; // 0x40
		::System::UInt32 dialogAutoCamera_; // 0x48
		::System::Boolean isEditable_; // 0x4C
		::System::Byte _padding0[0x3];
		::System::UInt32 visitSceneId_; // 0x50
		::System::UInt32 extendableBoardLimit_; // 0x54
		::System::UInt32 maxPlayers_; // 0x58
		::Proto::SceneType sceneType_; // 0x5C
		::Proto::SceneWorldType worldType_; // 0x60
		::System::UInt32 id_; // 0x64
		::System::UInt32 enterScenePerformId_; // 0x68
		::System::UInt32 permissionId_; // 0x6C
		::System::UInt32 realSceneId_; // 0x70
		::System::UInt32 defaultResourceId_; // 0x74

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WeatherConfig(::HYGProtoTool::SceneWeatherConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneWeatherConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_WEATHERCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExtendableBoardLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_EXTENDABLEBOARDLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsEditable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_ISEDITABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RealSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_REALSCENEID_OFFSET))(this);
		}

		::System::UInt32 get_PermissionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_PERMISSIONID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_WorldType(::Proto::SceneWorldType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneWorldType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_WORLDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_MaxPlayers()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_MAXPLAYERS_OFFSET))(this);
		}

		::System::Void set_SphereLand(::HYGProtoTool::SceneSphereLandConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneSphereLandConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_SPHERELAND_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_TAGLIST_OFFSET))(this);
		}

		::System::Void set_VisitSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_VISITSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ExtendableBoardLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_EXTENDABLEBOARDLIMIT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PermissionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_PERMISSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SceneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EnterScenePerformId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_ENTERSCENEPERFORMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DefaultResourceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_DEFAULTRESOURCEID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::SceneConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneType get_SceneType()
		{
			return ((::Proto::SceneType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_SCENETYPE_OFFSET))(this);
		}

		::HYGProtoTool::SceneWeatherConfig* get_WeatherConfig()
		{
			return ((::HYGProtoTool::SceneWeatherConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_WEATHERCONFIG_OFFSET))(this);
		}

		::HYGProtoTool::SceneNpcSpawnZoneConfig* get_NpcSpawnZone()
		{
			return ((::HYGProtoTool::SceneNpcSpawnZoneConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_NPCSPAWNZONE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_ID_OFFSET))(this);
		}

		::Proto::SceneWorldType get_WorldType()
		{
			return ((::Proto::SceneWorldType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_WORLDTYPE_OFFSET))(this);
		}

		::System::Void set_SceneType(::Proto::SceneType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_SCENETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SceneSphereLandConfig* get_SphereLand()
		{
			return ((::HYGProtoTool::SceneSphereLandConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_SPHERELAND_OFFSET))(this);
		}

		::System::Void set_RealSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_REALSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_EnterScenePerformId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_ENTERSCENEPERFORMID_OFFSET))(this);
		}

		::System::Void set_DefaultResourceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_DEFAULTRESOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_MaxPlayers(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_MAXPLAYERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcSpawnZone(::HYGProtoTool::SceneNpcSpawnZoneConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneNpcSpawnZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_NPCSPAWNZONE_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::SceneConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SceneConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_VisitSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_VISITSCENEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DialogAutoCamera(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_SET_DIALOGAUTOCAMERA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_DialogAutoCamera()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_DIALOGAUTOCAMERA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::SceneConfig* Clone()
		{
			return ((::HYGProtoTool::SceneConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsEditable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_GET_ISEDITABLE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
