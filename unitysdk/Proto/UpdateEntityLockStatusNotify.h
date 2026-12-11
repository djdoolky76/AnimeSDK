#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityLockInfo; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65617B0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6560D50)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65604B0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6561830)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6560970)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6560C40)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6560BC0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6560850)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x65604A0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_LOCKINFO_OFFSET UNITYSDK_OFFSET(0x6560F60)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65617C0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6561650)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6560F70)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6560A90)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6560BD0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6560A20)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6560240)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6560650)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6560D10)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6561640)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_SET_LOCKINFO_OFFSET UNITYSDK_OFFSET(0x65617A0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6560230)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6561610)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6561800)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6560E90)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65616B0)
#define PROTO_UPDATEENTITYLOCKSTATUSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6560A70)

namespace Proto
{
	inline static constexpr unsigned int UpdateEntityLockStatusNotify_TypeDefinitionIndex = 30234;

	class UpdateEntityLockStatusNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntityLockStatusNotify_TypeDefinitionIndex)->GetStaticField(0x15838, 2);
		}
		::Proto::EntityLockInfo* lockInfo_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt64 entityGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateEntityLockStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntityLockStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::UpdateEntityLockStatusNotify* CreateInstance()
		{
			return ((::Proto::UpdateEntityLockStatusNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::UpdateEntityLockStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateEntityLockStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UpdateEntityLockStatusNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntityLockStatusNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EntityLockInfo* get_LockInfo()
		{
			return ((::Proto::EntityLockInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_LOCKINFO_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateEntityLockStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntityLockStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateEntityLockStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntityLockStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LockInfo(::Proto::EntityLockInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockInfo*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_SET_LOCKINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateEntityLockStatusNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateEntityLockStatusNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateEntityLockStatusNotify* Clone()
		{
			return ((::Proto::UpdateEntityLockStatusNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYLOCKSTATUSNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
