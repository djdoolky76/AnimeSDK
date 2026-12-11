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

#define PROTO_NPCSCENEKEY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81768B0)
#define PROTO_NPCSCENEKEY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8176CF0)
#define PROTO_NPCSCENEKEY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8176630)
#define PROTO_NPCSCENEKEY_CLONE_OFFSET UNITYSDK_OFFSET(0x8176F50)
#define PROTO_NPCSCENEKEY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8176B00)
#define PROTO_NPCSCENEKEY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8176530)
#define PROTO_NPCSCENEKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8176B90)
#define PROTO_NPCSCENEKEY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8176BA0)
#define PROTO_NPCSCENEKEY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8176EE0)
#define PROTO_NPCSCENEKEY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x81768C0)
#define PROTO_NPCSCENEKEY_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x8176800)
#define PROTO_NPCSCENEKEY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8176E40)
#define PROTO_NPCSCENEKEY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81766D0)
#define PROTO_NPCSCENEKEY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8176440)
#define PROTO_NPCSCENEKEY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81765E0)
#define PROTO_NPCSCENEKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81768D0)
#define PROTO_NPCSCENEKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8176950)
#define PROTO_NPCSCENEKEY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8176F20)
#define PROTO_NPCSCENEKEY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8176620)
#define PROTO_NPCSCENEKEY_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x8176F10)
#define PROTO_NPCSCENEKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8176CC0)
#define PROTO_NPCSCENEKEY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8176EB0)
#define PROTO_NPCSCENEKEY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8176810)
#define PROTO_NPCSCENEKEY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8176B70)
#define PROTO_NPCSCENEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x8176E60)

namespace Proto
{
	inline static constexpr unsigned int NpcSceneKey_TypeDefinitionIndex = 27954;

	class NpcSceneKey : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSceneKey_TypeDefinitionIndex)->GetStaticField(0x13B20, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 sceneInstanceId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcSceneKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSceneKey*))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSceneKey*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSceneKey*&))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSceneKey*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSceneKey*&))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSceneKey* CreateInstance()
		{
			return ((::Proto::NpcSceneKey*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcSceneKey* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSceneKey*))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcSceneKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSceneKey*))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSceneKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSceneKey*))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_GET_PARSER_OFFSET))();
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcSceneKey* Clone()
		{
			return ((::Proto::NpcSceneKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSCENEKEY_CLONE_OFFSET))(this);
		}
	};
}
