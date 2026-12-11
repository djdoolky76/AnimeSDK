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

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71F9B20)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71F9E10)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x71F9910)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x71F4D00)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F5CE0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71F9870)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71F9C90)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F9A40)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71F9A10)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x71F9C70)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71F9E90)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F5D70)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71F9B70)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F99A0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F9FC0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71F9D00)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F9AF0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x71F9C80)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71F9CA0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x71F9CD0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71FA020)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71F9B30)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x71F99F0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_DecorationSource_TypeDefinitionIndex = 36520;

	class WorldSceneOccupySource_Types_DecorationSource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_DecorationSource_TypeDefinitionIndex)->GetStaticField(0x17A58, 2);
		}
		::System::UInt32 sceneId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupySource_Types_DecorationSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DecorationSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupySource_Types_DecorationSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DecorationSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldSceneOccupySource_Types_DecorationSource* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupySource_Types_DecorationSource*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupySource_Types_DecorationSource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupySource_Types_DecorationSource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupySource_Types_DecorationSource* Clone()
		{
			return ((::Proto::WorldSceneOccupySource_Types_DecorationSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupySource_Types_DecorationSource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DecorationSource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupySource_Types_DecorationSource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DecorationSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupySource_Types_DecorationSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DecorationSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DECORATIONSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
