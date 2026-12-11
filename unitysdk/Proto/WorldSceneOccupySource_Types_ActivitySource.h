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

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71F8880)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71F8C50)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x71F8670)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x71F4AF0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F5B90)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71F85C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71F8A30)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x71F89F0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F87A0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71F8770)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_GET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x71F8A10)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71F8D50)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F5C20)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71F88E0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F8700)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F8E80)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71F8AA0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F8850)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x71F8A00)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_SET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x71F8A20)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71F8A40)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x71F8A70)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F8F00)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71F8890)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x71F8750)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_ActivitySource_TypeDefinitionIndex = 36514;

	class WorldSceneOccupySource_Types_ActivitySource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_ActivitySource_TypeDefinitionIndex)->GetStaticField(0x17A48, 2);
		}
		::System::UInt32 activityId_; // 0x20
		::System::UInt32 targetType_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupySource_Types_ActivitySource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_ActivitySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupySource_Types_ActivitySource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_ActivitySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldSceneOccupySource_Types_ActivitySource* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupySource_Types_ActivitySource*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupySource_Types_ActivitySource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupySource_Types_ActivitySource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupySource_Types_ActivitySource* Clone()
		{
			return ((::Proto::WorldSceneOccupySource_Types_ActivitySource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupySource_Types_ActivitySource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_ActivitySource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_GET_TARGETTYPE_OFFSET))(this);
		}

		::System::Void set_TargetType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_SET_TARGETTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupySource_Types_ActivitySource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_ActivitySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupySource_Types_ActivitySource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_ActivitySource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_ACTIVITYSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
