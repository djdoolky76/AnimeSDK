#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityLockSourceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_APPLYENTITYLOCKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x733D130)
#define PROTO_APPLYENTITYLOCKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x733D3D0)
#define PROTO_APPLYENTITYLOCKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x733CEF0)
#define PROTO_APPLYENTITYLOCKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x733C7C0)
#define PROTO_APPLYENTITYLOCKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x733D5F0)
#define PROTO_APPLYENTITYLOCKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x733CD50)
#define PROTO_APPLYENTITYLOCKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x733D020)
#define PROTO_APPLYENTITYLOCKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x733D700)
#define PROTO_APPLYENTITYLOCKREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x733D9C0)
#define PROTO_APPLYENTITYLOCKREQ_GET_ISPREEMPT_OFFSET UNITYSDK_OFFSET(0x733D9D0)
#define PROTO_APPLYENTITYLOCKREQ_GET_LOCKSOURCE_OFFSET UNITYSDK_OFFSET(0x733DA00)
#define PROTO_APPLYENTITYLOCKREQ_GET_LOCKTARGETTYPEBITS_OFFSET UNITYSDK_OFFSET(0x733D9F0)
#define PROTO_APPLYENTITYLOCKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x733DA10)
#define PROTO_APPLYENTITYLOCKREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x733CD40)
#define PROTO_APPLYENTITYLOCKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x733D2A0)
#define PROTO_APPLYENTITYLOCKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x733D140)
#define PROTO_APPLYENTITYLOCKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x733C850)
#define PROTO_APPLYENTITYLOCKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x733CCF0)
#define PROTO_APPLYENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x733D820)
#define PROTO_APPLYENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x733C9B0)
#define PROTO_APPLYENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x733D6C0)
#define PROTO_APPLYENTITYLOCKREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x733D280)
#define PROTO_APPLYENTITYLOCKREQ_SET_ISPREEMPT_OFFSET UNITYSDK_OFFSET(0x733D9E0)
#define PROTO_APPLYENTITYLOCKREQ_SET_LOCKSOURCE_OFFSET UNITYSDK_OFFSET(0x733D290)
#define PROTO_APPLYENTITYLOCKREQ_SET_LOCKTARGETTYPEBITS_OFFSET UNITYSDK_OFFSET(0x733C970)
#define PROTO_APPLYENTITYLOCKREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x733D010)
#define PROTO_APPLYENTITYLOCKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x733C980)
#define PROTO_APPLYENTITYLOCKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x733D100)
#define PROTO_APPLYENTITYLOCKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x733D030)
#define PROTO_APPLYENTITYLOCKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x733C8C0)
#define PROTO_APPLYENTITYLOCKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x733D6A0)

namespace Proto
{
	inline static constexpr unsigned int ApplyEntityLockReq_TypeDefinitionIndex = 27209;

	class ApplyEntityLockReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyEntityLockReq_TypeDefinitionIndex)->GetStaticField(0x1CDD8, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::Boolean isPreempt_; // 0x28
		::System::Byte _padding0[0x3];
		::Proto::EntityLockSourceType lockSource_; // 0x2C
		::System::UInt32 lockTargetTypeBits_; // 0x30
		::System::Byte _padding1[0x4];
		::System::UInt64 entityGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ApplyEntityLockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ApplyEntityLockReq* Clone()
		{
			return ((::Proto::ApplyEntityLockReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_LockTargetTypeBits(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_SET_LOCKTARGETTYPEBITS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyEntityLockReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyEntityLockReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyEntityLockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ApplyEntityLockReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockReq*&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ApplyEntityLockReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ApplyEntityLockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LockSource(::Proto::EntityLockSourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockSourceType))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_SET_LOCKSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ApplyEntityLockReq* CreateInstance()
		{
			return ((::Proto::ApplyEntityLockReq*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Boolean get_IsPreempt()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_GET_ISPREEMPT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsPreempt(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_SET_ISPREEMPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LockTargetTypeBits()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_GET_LOCKTARGETTYPEBITS_OFFSET))(this);
		}

		::Proto::EntityLockSourceType get_LockSource()
		{
			return ((::Proto::EntityLockSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_GET_LOCKSOURCE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTITYLOCKREQ_GET_PARSER_OFFSET))();
		}
	};
}
