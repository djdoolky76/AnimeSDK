#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityLockInfo_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityLockByClientInfo; }
namespace Proto { class EntityLockByOccupyInfo; }
namespace Proto { class EntityLockByTaskInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTITYLOCKINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65BBB10)
#define PROTO_ENTITYLOCKINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65BC030)
#define PROTO_ENTITYLOCKINFO_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x65BC020)
#define PROTO_ENTITYLOCKINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x65BAC00)
#define PROTO_ENTITYLOCKINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6561660)
#define PROTO_ENTITYLOCKINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6560430)
#define PROTO_ENTITYLOCKINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65BB140)
#define PROTO_ENTITYLOCKINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x65BB5E0)
#define PROTO_ENTITYLOCKINFO_GET_CLIENTINFO_OFFSET UNITYSDK_OFFSET(0x65BAE30)
#define PROTO_ENTITYLOCKINFO_GET_CLIENTLOCKEDBYPLAYERUID_OFFSET UNITYSDK_OFFSET(0x65BBAD0)
#define PROTO_ENTITYLOCKINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BAF50)
#define PROTO_ENTITYLOCKINFO_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x65BBFF0)
#define PROTO_ENTITYLOCKINFO_GET_LOCKTARGETTYPEBITS_OFFSET UNITYSDK_OFFSET(0x65BC000)
#define PROTO_ENTITYLOCKINFO_GET_OCCUPYINFO_OFFSET UNITYSDK_OFFSET(0x65BAE90)
#define PROTO_ENTITYLOCKINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65BBAA0)
#define PROTO_ENTITYLOCKINFO_GET_SERVERLOCKEDBYPLAYERUID_OFFSET UNITYSDK_OFFSET(0x65BAEF0)
#define PROTO_ENTITYLOCKINFO_GET_TASKINFO_OFFSET UNITYSDK_OFFSET(0x65BAE00)
#define PROTO_ENTITYLOCKINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65BBB20)
#define PROTO_ENTITYLOCKINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6561190)
#define PROTO_ENTITYLOCKINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65BB0F0)
#define PROTO_ENTITYLOCKINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65BC2E0)
#define PROTO_ENTITYLOCKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65BBC50)
#define PROTO_ENTITYLOCKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65BB5F0)
#define PROTO_ENTITYLOCKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65BAF20)
#define PROTO_ENTITYLOCKINFO_SET_CLIENTINFO_OFFSET UNITYSDK_OFFSET(0x65BB0B0)
#define PROTO_ENTITYLOCKINFO_SET_CLIENTLOCKEDBYPLAYERUID_OFFSET UNITYSDK_OFFSET(0x65BB070)
#define PROTO_ENTITYLOCKINFO_SET_LOCKTARGETTYPEBITS_OFFSET UNITYSDK_OFFSET(0x65BB080)
#define PROTO_ENTITYLOCKINFO_SET_OCCUPYINFO_OFFSET UNITYSDK_OFFSET(0x65BB0D0)
#define PROTO_ENTITYLOCKINFO_SET_SERVERLOCKEDBYPLAYERUID_OFFSET UNITYSDK_OFFSET(0x65BC010)
#define PROTO_ENTITYLOCKINFO_SET_TASKINFO_OFFSET UNITYSDK_OFFSET(0x65BB090)
#define PROTO_ENTITYLOCKINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65BB5B0)
#define PROTO_ENTITYLOCKINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x65BBAE0)
#define PROTO_ENTITYLOCKINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x65BB4E0)
#define PROTO_ENTITYLOCKINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65BB300)
#define PROTO_ENTITYLOCKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x65BAF00)

namespace Proto
{
	inline static constexpr unsigned int EntityLockInfo_TypeDefinitionIndex = 30461;

	class EntityLockInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityLockInfo_TypeDefinitionIndex)->GetStaticField(0x157D0, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::EntityLockInfo_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 serverLockedByPlayerUid_; // 0x2C
		::System::UInt32 clientLockedByPlayerUid_; // 0x30
		::System::UInt32 lockTargetTypeBits_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityLockInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ServerLockedByPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_SERVERLOCKEDBYPLAYERUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ClientLockedByPlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_SET_CLIENTLOCKEDBYPLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LockTargetTypeBits(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_SET_LOCKTARGETTYPEBITS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::EntityLockInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntityLockInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityLockInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityLockInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_PARSER_OFFSET))();
		}

		::Proto::EntityLockByClientInfo* get_ClientInfo()
		{
			return ((::Proto::EntityLockByClientInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_CLIENTINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityLockInfo* Clone()
		{
			return ((::Proto::EntityLockInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ClientLockedByPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_CLIENTLOCKEDBYPLAYERUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_OccupyInfo(::Proto::EntityLockByOccupyInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByOccupyInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_SET_OCCUPYINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TaskInfo(::Proto::EntityLockByTaskInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_SET_TASKINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EntityLockInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EntityLockInfo_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::EntityLockInfo_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::EntityLockByOccupyInfo* get_OccupyInfo()
		{
			return ((::Proto::EntityLockByOccupyInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_OCCUPYINFO_OFFSET))(this);
		}

		::System::UInt32 get_LockTargetTypeBits()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_LOCKTARGETTYPEBITS_OFFSET))(this);
		}

		::Proto::EntityLockByTaskInfo* get_TaskInfo()
		{
			return ((::Proto::EntityLockByTaskInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_GET_TASKINFO_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ServerLockedByPlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_SET_SERVERLOCKEDBYPLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_CLEARDETAIL_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityLockInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityLockInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ClientInfo(::Proto::EntityLockByClientInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByClientInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_SET_CLIENTINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EntityLockInfo* CreateInstance()
		{
			return ((::Proto::EntityLockInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKINFO_CREATEINSTANCE_OFFSET))();
		}
	};
}
