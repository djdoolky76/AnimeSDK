#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace System { class String; }

#define PROTO_SCENEGRAPHNODE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE00E0)
#define PROTO_SCENEGRAPHNODE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DE09F0)
#define PROTO_SCENEGRAPHNODE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DE0110)
#define PROTO_SCENEGRAPHNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x6DE0430)
#define PROTO_SCENEGRAPHNODE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE0570)
#define PROTO_SCENEGRAPHNODE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DE0280)
#define PROTO_SCENEGRAPHNODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE09E0)
#define PROTO_SCENEGRAPHNODE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DDF850)
#define PROTO_SCENEGRAPHNODE_GET_DESTPOINTMAKEID_OFFSET UNITYSDK_OFFSET(0x6DE09D0)
#define PROTO_SCENEGRAPHNODE_GET_ENTITYCFGID_OFFSET UNITYSDK_OFFSET(0x6DDFB80)
#define PROTO_SCENEGRAPHNODE_GET_ENTITYLEVEL_OFFSET UNITYSDK_OFFSET(0x6DE09C0)
#define PROTO_SCENEGRAPHNODE_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6DE00F0)
#define PROTO_SCENEGRAPHNODE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DDF970)
#define PROTO_SCENEGRAPHNODE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6DE0740)
#define PROTO_SCENEGRAPHNODE_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x6DDF840)
#define PROTO_SCENEGRAPHNODE_GET_TRANSPORTPOINTMAKEID_OFFSET UNITYSDK_OFFSET(0x6DE0E00)
#define PROTO_SCENEGRAPHNODE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DE0890)
#define PROTO_SCENEGRAPHNODE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE0750)
#define PROTO_SCENEGRAPHNODE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DE0230)
#define PROTO_SCENEGRAPHNODE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE05E0)
#define PROTO_SCENEGRAPHNODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DDF9A0)
#define PROTO_SCENEGRAPHNODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DDFB90)
#define PROTO_SCENEGRAPHNODE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE0620)
#define PROTO_SCENEGRAPHNODE_SET_DESTPOINTMAKEID_OFFSET UNITYSDK_OFFSET(0x6DDFB60)
#define PROTO_SCENEGRAPHNODE_SET_ENTITYCFGID_OFFSET UNITYSDK_OFFSET(0x6DDFB70)
#define PROTO_SCENEGRAPHNODE_SET_ENTITYLEVEL_OFFSET UNITYSDK_OFFSET(0x6DE0870)
#define PROTO_SCENEGRAPHNODE_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6DE0100)
#define PROTO_SCENEGRAPHNODE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6DE0880)
#define PROTO_SCENEGRAPHNODE_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x6DE0650)
#define PROTO_SCENEGRAPHNODE_SET_TRANSPORTPOINTMAKEID_OFFSET UNITYSDK_OFFSET(0x6DE0730)
#define PROTO_SCENEGRAPHNODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DE0DD0)
#define PROTO_SCENEGRAPHNODE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DE0540)
#define PROTO_SCENEGRAPHNODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE0660)
#define PROTO_SCENEGRAPHNODE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DE0480)
#define PROTO_SCENEGRAPHNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x6DDF820)

namespace Proto
{
	inline static constexpr unsigned int SceneGraphNode_TypeDefinitionIndex = 27070;

	class SceneGraphNode : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneGraphNode_TypeDefinitionIndex)->GetStaticField(0x1A400, 2);
		}
		::Proto::LocationData* location_; // 0x20
		::System::UInt64 destPointMakeId_; // 0x28
		::System::UInt32 entityCfgId_; // 0x30
		::System::UInt32 sceneId_; // 0x34
		::System::UInt64 sceneInstanceId_; // 0x38
		::System::UInt32 entityLevel_; // 0x40
		::System::Byte _padding0[0x4];
		::System::UInt64 transportPointMakeId_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneGraphNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphNode*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE__CCTOR_OFFSET))();
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DestPointMakeId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_SET_DESTPOINTMAKEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntityCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_SET_ENTITYCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_EntityCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_ENTITYCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_LOCATION_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SceneGraphNode*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphNode*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneGraphNode* Clone()
		{
			return ((::Proto::SceneGraphNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneGraphNode* CreateInstance()
		{
			return ((::Proto::SceneGraphNode*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TransportPointMakeId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_SET_TRANSPORTPOINTMAKEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneGraphNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphNode*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneGraphNode*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneGraphNode*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EntityLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_SET_ENTITYLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_EntityLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_ENTITYLEVEL_OFFSET))(this);
		}

		::System::UInt64 get_DestPointMakeId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_DESTPOINTMAKEID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneGraphNode* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneGraphNode*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneGraphNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphNode*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TransportPointMakeId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHNODE_GET_TRANSPORTPOINTMAKEID_OFFSET))(this);
		}
	};
}
