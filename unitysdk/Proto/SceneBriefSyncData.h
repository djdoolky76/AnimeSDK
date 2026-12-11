#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEBRIEFSYNCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8138D20)
#define PROTO_SCENEBRIEFSYNCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81393D0)
#define PROTO_SCENEBRIEFSYNCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x8139090)
#define PROTO_SCENEBRIEFSYNCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x8138D30)
#define PROTO_SCENEBRIEFSYNCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8138830)
#define PROTO_SCENEBRIEFSYNCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8139270)
#define PROTO_SCENEBRIEFSYNCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x8139380)
#define PROTO_SCENEBRIEFSYNCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8138710)
#define PROTO_SCENEBRIEFSYNCDATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x81386D0)
#define PROTO_SCENEBRIEFSYNCDATA_GET_LASTPLAYERENTERSCENETIME_OFFSET UNITYSDK_OFFSET(0x8138700)
#define PROTO_SCENEBRIEFSYNCDATA_GET_LASTPLAYERLEAVESCENETIME_OFFSET UNITYSDK_OFFSET(0x81386E0)
#define PROTO_SCENEBRIEFSYNCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81396C0)
#define PROTO_SCENEBRIEFSYNCDATA_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x81386F0)
#define PROTO_SCENEBRIEFSYNCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8139130)
#define PROTO_SCENEBRIEFSYNCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8138FA0)
#define PROTO_SCENEBRIEFSYNCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8138E30)
#define PROTO_SCENEBRIEFSYNCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81388A0)
#define PROTO_SCENEBRIEFSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8138C40)
#define PROTO_SCENEBRIEFSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8138900)
#define PROTO_SCENEBRIEFSYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8139340)
#define PROTO_SCENEBRIEFSYNCDATA_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x8139370)
#define PROTO_SCENEBRIEFSYNCDATA_SET_LASTPLAYERENTERSCENETIME_OFFSET UNITYSDK_OFFSET(0x8139260)
#define PROTO_SCENEBRIEFSYNCDATA_SET_LASTPLAYERLEAVESCENETIME_OFFSET UNITYSDK_OFFSET(0x8138FE0)
#define PROTO_SCENEBRIEFSYNCDATA_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x81393C0)
#define PROTO_SCENEBRIEFSYNCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8139390)
#define PROTO_SCENEBRIEFSYNCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x8138CF0)
#define PROTO_SCENEBRIEFSYNCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x8138FF0)
#define PROTO_SCENEBRIEFSYNCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8138F40)
#define PROTO_SCENEBRIEFSYNCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x81388E0)

namespace Proto
{
	inline static constexpr unsigned int SceneBriefSyncData_TypeDefinitionIndex = 27801;

	class SceneBriefSyncData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBriefSyncData_TypeDefinitionIndex)->GetStaticField(0x19948, 2);
		}
		::System::UInt64 instanceId_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 lastPlayerLeaveSceneTime_; // 0x30
		::System::Int64 lastPlayerEnterSceneTime_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneBriefSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefSyncData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Int64 get_LastPlayerLeaveSceneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_GET_LASTPLAYERLEAVESCENETIME_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_GET_SCENEID_OFFSET))(this);
		}

		::System::Int64 get_LastPlayerEnterSceneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_GET_LASTPLAYERENTERSCENETIME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneBriefSyncData* CreateInstance()
		{
			return ((::Proto::SceneBriefSyncData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneBriefSyncData* Clone()
		{
			return ((::Proto::SceneBriefSyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SceneBriefSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefSyncData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastPlayerLeaveSceneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_SET_LASTPLAYERLEAVESCENETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBriefSyncData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBriefSyncData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LastPlayerEnterSceneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_SET_LASTPLAYERENTERSCENETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneBriefSyncData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefSyncData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneBriefSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBriefSyncData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneBriefSyncData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefSyncData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFSYNCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
