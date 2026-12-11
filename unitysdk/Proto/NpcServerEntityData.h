#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcLivingState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace Proto { class NpcSceneKey; }
namespace System { class String; }

#define PROTO_NPCSERVERENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E59F30)
#define PROTO_NPCSERVERENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E5AA10)
#define PROTO_NPCSERVERENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E5AF70)
#define PROTO_NPCSERVERENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E5ACA0)
#define PROTO_NPCSERVERENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E5AC30)
#define PROTO_NPCSERVERENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E5AEC0)
#define PROTO_NPCSERVERENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E5A170)
#define PROTO_NPCSERVERENTITYDATA_GET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0x6E5B360)
#define PROTO_NPCSERVERENTITYDATA_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6E5B3A0)
#define PROTO_NPCSERVERENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5A4B0)
#define PROTO_NPCSERVERENTITYDATA_GET_ISCLIENTAUTHORITYLOCKED_OFFSET UNITYSDK_OFFSET(0x6E5A1C0)
#define PROTO_NPCSERVERENTITYDATA_GET_ISLOCKBYTASK_OFFSET UNITYSDK_OFFSET(0x6E5B3E0)
#define PROTO_NPCSERVERENTITYDATA_GET_LIVINGSTATE_OFFSET UNITYSDK_OFFSET(0x6E5B390)
#define PROTO_NPCSERVERENTITYDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6E5AEB0)
#define PROTO_NPCSERVERENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E5B3B0)
#define PROTO_NPCSERVERENTITYDATA_GET_SCENEKEY_OFFSET UNITYSDK_OFFSET(0x6E5B150)
#define PROTO_NPCSERVERENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E5B190)
#define PROTO_NPCSERVERENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E59F80)
#define PROTO_NPCSERVERENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E5ACF0)
#define PROTO_NPCSERVERENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E5A1F0)
#define PROTO_NPCSERVERENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E5A230)
#define PROTO_NPCSERVERENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E5A5D0)
#define PROTO_NPCSERVERENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5B160)
#define PROTO_NPCSERVERENTITYDATA_SET_AUTHORITYGROUPID_OFFSET UNITYSDK_OFFSET(0x6E5A180)
#define PROTO_NPCSERVERENTITYDATA_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6E5A1D0)
#define PROTO_NPCSERVERENTITYDATA_SET_ISCLIENTAUTHORITYLOCKED_OFFSET UNITYSDK_OFFSET(0x6E5A4A0)
#define PROTO_NPCSERVERENTITYDATA_SET_ISLOCKBYTASK_OFFSET UNITYSDK_OFFSET(0x6E5A1E0)
#define PROTO_NPCSERVERENTITYDATA_SET_LIVINGSTATE_OFFSET UNITYSDK_OFFSET(0x6E59F40)
#define PROTO_NPCSERVERENTITYDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6E5B380)
#define PROTO_NPCSERVERENTITYDATA_SET_SCENEKEY_OFFSET UNITYSDK_OFFSET(0x6E5B370)
#define PROTO_NPCSERVERENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E5A190)
#define PROTO_NPCSERVERENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E59F50)
#define PROTO_NPCSERVERENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E5B2C0)
#define PROTO_NPCSERVERENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E5ADE0)
#define PROTO_NPCSERVERENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E59F10)

namespace Proto
{
	inline static constexpr unsigned int NpcServerEntityData_TypeDefinitionIndex = 34847;

	class NpcServerEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcServerEntityData_TypeDefinitionIndex)->GetStaticField(0x13B50, 2);
		}
		::Proto::NpcSceneKey* sceneKey_; // 0x20
		::Proto::LocationData* location_; // 0x28
		::Proto::NpcLivingState livingState_; // 0x30
		::System::Boolean isLockByTask_; // 0x34
		::System::Boolean isClientAuthorityLocked_; // 0x35
		::System::Byte _padding0[0x2];
		::System::UInt32 authorityUid_; // 0x38
		::System::UInt32 authorityGroupId_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcServerEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcServerEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LivingState(::Proto::NpcLivingState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcLivingState))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_SET_LIVINGSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcServerEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcServerEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcServerEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcServerEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AuthorityGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_SET_AUTHORITYGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsClientAuthorityLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_ISCLIENTAUTHORITYLOCKED_OFFSET))(this);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLockByTask(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_SET_ISLOCKBYTASK_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcServerEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcServerEntityData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsClientAuthorityLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_SET_ISCLIENTAUTHORITYLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcServerEntityData* CreateInstance()
		{
			return ((::Proto::NpcServerEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcServerEntityData* Clone()
		{
			return ((::Proto::NpcServerEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_CLONE_OFFSET))(this);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_LOCATION_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcServerEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcServerEntityData*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSceneKey* get_SceneKey()
		{
			return ((::Proto::NpcSceneKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_SCENEKEY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AuthorityGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_AUTHORITYGROUPID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcServerEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcServerEntityData*&))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SceneKey(::Proto::NpcSceneKey* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSceneKey*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_SET_SCENEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcLivingState get_LivingState()
		{
			return ((::Proto::NpcLivingState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_LIVINGSTATE_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_AUTHORITYUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsLockByTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSERVERENTITYDATA_GET_ISLOCKBYTASK_OFFSET))(this);
		}
	};
}
