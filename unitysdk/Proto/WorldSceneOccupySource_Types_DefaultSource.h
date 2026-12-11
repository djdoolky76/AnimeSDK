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

#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71FA3F0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71FA6E0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x71FA1C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_CLONE_OFFSET UNITYSDK_OFFSET(0x71F4E80)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F5D80)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71FA120)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71FA560)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x71FA540)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71FA300)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71FA2C0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71FA760)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F5E30)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71FA440)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71FA250)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71FA890)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71FA5D0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71FA3B0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x71FA550)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71FA570)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x71FA5A0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x71FA8F0)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71FA400)
#define PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x71FA2A0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupySource_Types_DefaultSource_TypeDefinitionIndex = 36522;

	class WorldSceneOccupySource_Types_DefaultSource : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupySource_Types_DefaultSource_TypeDefinitionIndex)->GetStaticField(0x17A60, 2);
		}
		::System::UInt32 configId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupySource_Types_DefaultSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DefaultSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupySource_Types_DefaultSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DefaultSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldSceneOccupySource_Types_DefaultSource* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupySource_Types_DefaultSource*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupySource_Types_DefaultSource*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupySource_Types_DefaultSource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupySource_Types_DefaultSource* Clone()
		{
			return ((::Proto::WorldSceneOccupySource_Types_DefaultSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupySource_Types_DefaultSource*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DefaultSource*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupySource_Types_DefaultSource* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DefaultSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupySource_Types_DefaultSource* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupySource_Types_DefaultSource*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYSOURCE_TYPES_DEFAULTSOURCE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
