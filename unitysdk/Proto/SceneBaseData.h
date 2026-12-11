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

#define PROTO_SCENEBASEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71B2240)
#define PROTO_SCENEBASEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71B23F0)
#define PROTO_SCENEBASEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x71B2A60)
#define PROTO_SCENEBASEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x71B2CB0)
#define PROTO_SCENEBASEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B2B30)
#define PROTO_SCENEBASEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71B2970)
#define PROTO_SCENEBASEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B3780)
#define PROTO_SCENEBASEDATA_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x71B3610)
#define PROTO_SCENEBASEDATA_GET_CURTIME_OFFSET UNITYSDK_OFFSET(0x71B3750)
#define PROTO_SCENEBASEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B3630)
#define PROTO_SCENEBASEDATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x71B2B00)
#define PROTO_SCENEBASEDATA_GET_ISPUBLICSCENE_OFFSET UNITYSDK_OFFSET(0x71B2230)
#define PROTO_SCENEBASEDATA_GET_LASTPLAYEREXITTIME_OFFSET UNITYSDK_OFFSET(0x71B2B10)
#define PROTO_SCENEBASEDATA_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x71B2930)
#define PROTO_SCENEBASEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71B2F00)
#define PROTO_SCENEBASEDATA_GET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0x71B3620)
#define PROTO_SCENEBASEDATA_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x71B2B20)
#define PROTO_SCENEBASEDATA_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x71B2940)
#define PROTO_SCENEBASEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71B2380)
#define PROTO_SCENEBASEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B2250)
#define PROTO_SCENEBASEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71B2D50)
#define PROTO_SCENEBASEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B2BA0)
#define PROTO_SCENEBASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B37E0)
#define PROTO_SCENEBASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71B2F30)
#define PROTO_SCENEBASEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B3960)
#define PROTO_SCENEBASEDATA_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x71B37C0)
#define PROTO_SCENEBASEDATA_SET_CURTIME_OFFSET UNITYSDK_OFFSET(0x71B3760)
#define PROTO_SCENEBASEDATA_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x71B3920)
#define PROTO_SCENEBASEDATA_SET_ISPUBLICSCENE_OFFSET UNITYSDK_OFFSET(0x71B3770)
#define PROTO_SCENEBASEDATA_SET_LASTPLAYEREXITTIME_OFFSET UNITYSDK_OFFSET(0x71B37D0)
#define PROTO_SCENEBASEDATA_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x71B2950)
#define PROTO_SCENEBASEDATA_SET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0x71B2960)
#define PROTO_SCENEBASEDATA_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x71B2CA0)
#define PROTO_SCENEBASEDATA_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x71B3990)
#define PROTO_SCENEBASEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71B3930)
#define PROTO_SCENEBASEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x71B3790)
#define PROTO_SCENEBASEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x71B2C00)
#define PROTO_SCENEBASEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71B2BE0)
#define PROTO_SCENEBASEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x71B2E80)

namespace Proto
{
	inline static constexpr unsigned int SceneBaseData_TypeDefinitionIndex = 36348;

	class SceneBaseData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBaseData_TypeDefinitionIndex)->GetStaticField(0x19930, 2);
		}
		::System::UInt64 worldId_; // 0x20
		::System::UInt32 authorityUid_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 curTime_; // 0x30
		::System::UInt32 sceneId_; // 0x38
		::System::UInt32 ownerUid_; // 0x3C
		::System::UInt32 resourceId_; // 0x40
		::System::Boolean isPublicScene_; // 0x44
		::System::Byte _padding1[0x3];
		::System::UInt64 lastPlayerExitTime_; // 0x48
		::System::UInt64 instanceId_; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneBaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_IsPublicScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_ISPUBLICSCENE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneBaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_OWNERUID_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_WORLDID_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResourceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_RESOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBaseData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_INSTANCEID_OFFSET))(this);
		}

		::System::UInt64 get_LastPlayerExitTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_LASTPLAYEREXITTIME_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_SCENEID_OFFSET))(this);
		}

		static ::Proto::SceneBaseData* CreateInstance()
		{
			return ((::Proto::SceneBaseData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneBaseData* Clone()
		{
			return ((::Proto::SceneBaseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::UInt32 get_ResourceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_RESOURCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_CurTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_GET_CURTIME_OFFSET))(this);
		}

		::System::Void set_CurTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_CURTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsPublicScene(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_ISPUBLICSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneBaseData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBaseData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastPlayerExitTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_LASTPLAYEREXITTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneBaseData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBaseData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBaseData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
