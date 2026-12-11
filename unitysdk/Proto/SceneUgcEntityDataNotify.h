#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerSyncData; }
namespace Proto { class SceneDetachedEntityData; }
namespace Proto { class SceneEntityData; }
namespace System { class String; }

#define PROTO_SCENEUGCENTITYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x655D310)
#define PROTO_SCENEUGCENTITYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x655D320)
#define PROTO_SCENEUGCENTITYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x655CF60)
#define PROTO_SCENEUGCENTITYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x655CBC0)
#define PROTO_SCENEUGCENTITYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x655D850)
#define PROTO_SCENEUGCENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x655CE30)
#define PROTO_SCENEUGCENTITYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x655D840)
#define PROTO_SCENEUGCENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x655D4E0)
#define PROTO_SCENEUGCENTITYDATANOTIFY_GET_DETACHEDENTITIES_OFFSET UNITYSDK_OFFSET(0x655DC30)
#define PROTO_SCENEUGCENTITYDATANOTIFY_GET_ENTITYDATA_OFFSET UNITYSDK_OFFSET(0x655DC40)
#define PROTO_SCENEUGCENTITYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x655D4A0)
#define PROTO_SCENEUGCENTITYDATANOTIFY_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x655D900)
#define PROTO_SCENEUGCENTITYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x655DA70)
#define PROTO_SCENEUGCENTITYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x655D1E0)
#define PROTO_SCENEUGCENTITYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x655CC50)
#define PROTO_SCENEUGCENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x655D7F0)
#define PROTO_SCENEUGCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x655D910)
#define PROTO_SCENEUGCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x655D600)
#define PROTO_SCENEUGCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x655D7B0)
#define PROTO_SCENEUGCENTITYDATANOTIFY_SET_DETACHEDENTITIES_OFFSET UNITYSDK_OFFSET(0x655DC50)
#define PROTO_SCENEUGCENTITYDATANOTIFY_SET_ENTITYDATA_OFFSET UNITYSDK_OFFSET(0x655DA60)
#define PROTO_SCENEUGCENTITYDATANOTIFY_SET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x655CE20)
#define PROTO_SCENEUGCENTITYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x655D1B0)
#define PROTO_SCENEUGCENTITYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x655DA30)
#define PROTO_SCENEUGCENTITYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x655D3D0)
#define PROTO_SCENEUGCENTITYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x655CE00)
#define PROTO_SCENEUGCENTITYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x655CCC0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityDataNotify_TypeDefinitionIndex = 30226;

	class SceneUgcEntityDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityDataNotify_TypeDefinitionIndex)->GetStaticField(0x152B8, 2);
		}
		::Proto::PlayerSyncData* playerData_; // 0x20
		::Proto::SceneEntityData* entityData_; // 0x28
		::Proto::SceneDetachedEntityData* detachedEntities_; // 0x30

		::System::Void _ctor(::Proto::SceneUgcEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY__CCTOR_OFFSET))();
		}

		::Proto::SceneUgcEntityDataNotify* Clone()
		{
			return ((::Proto::SceneUgcEntityDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_PlayerData(::Proto::PlayerSyncData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_SET_PLAYERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneUgcEntityDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcEntityDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcEntityDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SceneUgcEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneUgcEntityDataNotify* CreateInstance()
		{
			return ((::Proto::SceneUgcEntityDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PlayerSyncData* get_PlayerData()
		{
			return ((::Proto::PlayerSyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_GET_PLAYERDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_EntityData(::Proto::SceneEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_SET_ENTITYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcEntityDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneDetachedEntityData* get_DetachedEntities()
		{
			return ((::Proto::SceneDetachedEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_GET_DETACHEDENTITIES_OFFSET))(this);
		}

		::Proto::SceneEntityData* get_EntityData()
		{
			return ((::Proto::SceneEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_GET_ENTITYDATA_OFFSET))(this);
		}

		::System::Void set_DetachedEntities(::Proto::SceneDetachedEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDetachedEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYDATANOTIFY_SET_DETACHEDENTITIES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
