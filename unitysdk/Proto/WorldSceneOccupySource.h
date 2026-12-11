#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldSceneOccupySource_SourceOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldSceneOccupySource_Types_ActivitySource; }
namespace Proto { class WorldSceneOccupySource_Types_AffairSource; }
namespace Proto { class WorldSceneOccupySource_Types_DecorationSource; }
namespace Proto { class WorldSceneOccupySource_Types_DefaultSource; }
namespace Proto { class WorldSceneOccupySource_Types_GameplaySource; }
namespace Proto { class WorldSceneOccupySource_Types_TaskSource; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDSCENEOCCUPYSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71F5E70)
#define PROTO_WORLDSCENEOCCUPYSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71F68E0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_CLEARSOURCE_OFFSET UNITYSDK_OFFSET(0x71F52A0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x71F4720)
#define PROTO_WORLDSCENEOCCUPYSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x71F70A0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F51C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71F42C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71F5E80)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_ACTIVITYSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4AC0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_AFFAIRSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4A00)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_DECORATIONSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4CD0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_DEFAULTSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4E20)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F4FF0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_GAMEPLAYSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4B80)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71F6310)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x71F52B0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_SOURCECASE_OFFSET UNITYSDK_OFFSET(0x71F5290)
#define PROTO_WORLDSCENEOCCUPYSOURCE_GET_TASKSOURCE_OFFSET UNITYSDK_OFFSET(0x71F48D0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71F53F0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F52C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71F7050)
#define PROTO_WORLDSCENEOCCUPYSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F5230)
#define PROTO_WORLDSCENEOCCUPYSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F6340)
#define PROTO_WORLDSCENEOCCUPYSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71F6B60)
#define PROTO_WORLDSCENEOCCUPYSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F4FC0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_SET_ACTIVITYSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4B60)
#define PROTO_WORLDSCENEOCCUPYSOURCE_SET_AFFAIRSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4AA0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_SET_DECORATIONSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4E00)
#define PROTO_WORLDSCENEOCCUPYSOURCE_SET_DEFAULTSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4FA0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_SET_GAMEPLAYSOURCE_OFFSET UNITYSDK_OFFSET(0x71F4CB0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x71F50B0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_SET_TASKSOURCE_OFFSET UNITYSDK_OFFSET(0x71F49E0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71F50C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x71F5E40)
#define PROTO_WORLDSCENEOCCUPYSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F50F0)
#define PROTO_WORLDSCENEOCCUPYSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71F5270)
#define PROTO_WORLDSCENEOCCUPYSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x71F5E90)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_TypeDefinitionIndex = 36526;

	class WorldSceneOccupySource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_TypeDefinitionIndex)->GetStaticField(0x17A40, 2);
		}
		::System::Object* source_; // 0x20
		::System::UInt32 priority_; // 0x28
		::Proto::WorldSceneOccupySource_SourceOneofCase sourceCase_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldSceneOccupySource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupySource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DecorationSource(::Proto::WorldSceneOccupySource_Types_DecorationSource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DecorationSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_SET_DECORATIONSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TaskSource(::Proto::WorldSceneOccupySource_Types_TaskSource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_TaskSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_SET_TASKSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Priority(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_SET_PRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TOSTRING_OFFSET))(this);
		}

		::Proto::WorldSceneOccupySource_Types_DefaultSource* get_DefaultSource()
		{
			return ((::Proto::WorldSceneOccupySource_Types_DefaultSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_DEFAULTSOURCE_OFFSET))(this);
		}

		::System::Void set_ActivitySource(::Proto::WorldSceneOccupySource_Types_ActivitySource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_ActivitySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_SET_ACTIVITYSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldSceneOccupySource* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupySource*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_CREATEINSTANCE_OFFSET))();
		}

		::Proto::WorldSceneOccupySource_SourceOneofCase get_SourceCase()
		{
			return ((::Proto::WorldSceneOccupySource_SourceOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_SOURCECASE_OFFSET))(this);
		}

		::Proto::WorldSceneOccupySource_Types_ActivitySource* get_ActivitySource()
		{
			return ((::Proto::WorldSceneOccupySource_Types_ActivitySource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_ACTIVITYSOURCE_OFFSET))(this);
		}

		::System::Void ClearSource()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_CLEARSOURCE_OFFSET))(this);
		}

		::System::UInt32 get_Priority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::WorldSceneOccupySource_Types_AffairSource* get_AffairSource()
		{
			return ((::Proto::WorldSceneOccupySource_Types_AffairSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_AFFAIRSOURCE_OFFSET))(this);
		}

		::System::Void set_AffairSource(::Proto::WorldSceneOccupySource_Types_AffairSource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_AffairSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_SET_AFFAIRSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GameplaySource(::Proto::WorldSceneOccupySource_Types_GameplaySource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_GameplaySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_SET_GAMEPLAYSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldSceneOccupySource_Types_TaskSource* get_TaskSource()
		{
			return ((::Proto::WorldSceneOccupySource_Types_TaskSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_TASKSOURCE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldSceneOccupySource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupySource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DefaultSource(::Proto::WorldSceneOccupySource_Types_DefaultSource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DefaultSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_SET_DEFAULTSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldSceneOccupySource_Types_DecorationSource* get_DecorationSource()
		{
			return ((::Proto::WorldSceneOccupySource_Types_DecorationSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_DECORATIONSOURCE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupySource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupySource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupySource_Types_GameplaySource* get_GameplaySource()
		{
			return ((::Proto::WorldSceneOccupySource_Types_GameplaySource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_GET_GAMEPLAYSOURCE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupySource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::WorldSceneOccupySource* Clone()
		{
			return ((::Proto::WorldSceneOccupySource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_CLONE_OFFSET))(this);
		}
	};
}
