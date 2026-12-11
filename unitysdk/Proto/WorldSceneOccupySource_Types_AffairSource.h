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

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71F7CA0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71F8160)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x71F7A80)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x71F4A30)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F5AD0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71F79C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71F7E80)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x71F7E40)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F7BC0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x71F7E20)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71F7B90)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_STEPID_OFFSET UNITYSDK_OFFSET(0x71F7E60)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71F82F0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F5B60)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71F7D00)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F7B20)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F8420)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71F7EF0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F7C70)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_SET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x71F7E50)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x71F7E30)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_SET_STEPID_OFFSET UNITYSDK_OFFSET(0x71F7E70)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71F7E90)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x71F7EC0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F84C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71F7CB0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x71F7B70)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_AffairSource_TypeDefinitionIndex = 36512;

	class WorldSceneOccupySource_Types_AffairSource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_AffairSource_TypeDefinitionIndex)->GetStaticField(0x17A50, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::UInt32 affairId_; // 0x24
		::System::UInt32 stepId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupySource_Types_AffairSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_AffairSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupySource_Types_AffairSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_AffairSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldSceneOccupySource_Types_AffairSource* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupySource_Types_AffairSource*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupySource_Types_AffairSource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupySource_Types_AffairSource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupySource_Types_AffairSource* Clone()
		{
			return ((::Proto::WorldSceneOccupySource_Types_AffairSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupySource_Types_AffairSource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_AffairSource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_AFFAIRID_OFFSET))(this);
		}

		::System::Void set_AffairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_SET_AFFAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_GET_STEPID_OFFSET))(this);
		}

		::System::Void set_StepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_SET_STEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupySource_Types_AffairSource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_AffairSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupySource_Types_AffairSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_AffairSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_AFFAIRSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
