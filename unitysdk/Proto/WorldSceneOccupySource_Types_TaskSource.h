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

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71F7390)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71F7660)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x71F7190)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x71F4900)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F5A50)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71F70F0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71F74E0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F72B0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71F7280)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x71F74C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71F76E0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F5AC0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71F73E0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F7220)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F7810)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71F7550)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F7360)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x71F74D0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71F74F0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x71F7520)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F7870)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71F73A0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x71F7260)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_TaskSource_TypeDefinitionIndex = 36510;

	class WorldSceneOccupySource_Types_TaskSource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_TaskSource_TypeDefinitionIndex)->GetStaticField(0x17A70, 2);
		}
		::System::UInt32 taskId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupySource_Types_TaskSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_TaskSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupySource_Types_TaskSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_TaskSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldSceneOccupySource_Types_TaskSource* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupySource_Types_TaskSource*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupySource_Types_TaskSource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupySource_Types_TaskSource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupySource_Types_TaskSource* Clone()
		{
			return ((::Proto::WorldSceneOccupySource_Types_TaskSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupySource_Types_TaskSource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_TaskSource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_GET_TASKID_OFFSET))(this);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupySource_Types_TaskSource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_TaskSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupySource_Types_TaskSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_TaskSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_TASKSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
