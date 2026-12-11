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

#define PROTO_ENTITYLOCKBYTASKINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C39470)
#define PROTO_ENTITYLOCKBYTASKINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C39720)
#define PROTO_ENTITYLOCKBYTASKINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C393B0)
#define PROTO_ENTITYLOCKBYTASKINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6C397A0)
#define PROTO_ENTITYLOCKBYTASKINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C39610)
#define PROTO_ENTITYLOCKBYTASKINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C39310)
#define PROTO_ENTITYLOCKBYTASKINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C399B0)
#define PROTO_ENTITYLOCKBYTASKINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C39020)
#define PROTO_ENTITYLOCKBYTASKINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C39140)
#define PROTO_ENTITYLOCKBYTASKINFO_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6C39A90)
#define PROTO_ENTITYLOCKBYTASKINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C399A0)
#define PROTO_ENTITYLOCKBYTASKINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C394E0)
#define PROTO_ENTITYLOCKBYTASKINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C398A0)
#define PROTO_ENTITYLOCKBYTASKINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C396A0)
#define PROTO_ENTITYLOCKBYTASKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C39480)
#define PROTO_ENTITYLOCKBYTASKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C391D0)
#define PROTO_ENTITYLOCKBYTASKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C392E0)
#define PROTO_ENTITYLOCKBYTASKINFO_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x6C39010)
#define PROTO_ENTITYLOCKBYTASKINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C396F0)
#define PROTO_ENTITYLOCKBYTASKINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C39440)
#define PROTO_ENTITYLOCKBYTASKINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C399C0)
#define PROTO_ENTITYLOCKBYTASKINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C391B0)
#define PROTO_ENTITYLOCKBYTASKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6C39170)

namespace Proto
{
	inline static constexpr unsigned int EntityLockByTaskInfo_TypeDefinitionIndex = 33826;

	class EntityLockByTaskInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityLockByTaskInfo_TypeDefinitionIndex)->GetStaticField(0x19D70, 2);
		}
		::System::UInt32 taskId_; // 0x20

		::System::Void _ctor(::Proto::EntityLockByTaskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityLockByTaskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EntityLockByTaskInfo* CreateInstance()
		{
			return ((::Proto::EntityLockByTaskInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityLockByTaskInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityLockByTaskInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EntityLockByTaskInfo* Clone()
		{
			return ((::Proto::EntityLockByTaskInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::EntityLockByTaskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityLockByTaskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityLockByTaskInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_GET_TASKID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityLockByTaskInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByTaskInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYTASKINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
