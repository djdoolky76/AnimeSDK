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

#define PROTO_RELEASEENTITYLOCKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x686F6D0)
#define PROTO_RELEASEENTITYLOCKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x686FE70)
#define PROTO_RELEASEENTITYLOCKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x686F8C0)
#define PROTO_RELEASEENTITYLOCKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6870590)
#define PROTO_RELEASEENTITYLOCKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686F730)
#define PROTO_RELEASEENTITYLOCKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x686FAE0)
#define PROTO_RELEASEENTITYLOCKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x686F670)
#define PROTO_RELEASEENTITYLOCKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68702D0)
#define PROTO_RELEASEENTITYLOCKREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6870050)
#define PROTO_RELEASEENTITYLOCKREQ_GET_LOCKSOURCE_OFFSET UNITYSDK_OFFSET(0x686F7E0)
#define PROTO_RELEASEENTITYLOCKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x686FA80)
#define PROTO_RELEASEENTITYLOCKREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x686FAD0)
#define PROTO_RELEASEENTITYLOCKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68701A0)
#define PROTO_RELEASEENTITYLOCKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6870060)
#define PROTO_RELEASEENTITYLOCKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x686FC70)
#define PROTO_RELEASEENTITYLOCKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686F6E0)
#define PROTO_RELEASEENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68703F0)
#define PROTO_RELEASEENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x686F470)
#define PROTO_RELEASEENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6870550)
#define PROTO_RELEASEENTITYLOCKREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6870190)
#define PROTO_RELEASEENTITYLOCKREQ_SET_LOCKSOURCE_OFFSET UNITYSDK_OFFSET(0x686FAC0)
#define PROTO_RELEASEENTITYLOCKREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x686F660)
#define PROTO_RELEASEENTITYLOCKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6870020)
#define PROTO_RELEASEENTITYLOCKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x686F6A0)
#define PROTO_RELEASEENTITYLOCKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x686F7F0)
#define PROTO_RELEASEENTITYLOCKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x686F9E0)
#define PROTO_RELEASEENTITYLOCKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x686F680)

namespace Proto
{
	inline static constexpr unsigned int ReleaseEntityLockReq_TypeDefinitionIndex = 31827;

	class ReleaseEntityLockReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReleaseEntityLockReq_TypeDefinitionIndex)->GetStaticField(0x17B20, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::EntityLockSourceType lockSource_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ReleaseEntityLockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReleaseEntityLockReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReleaseEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReleaseEntityLockReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReleaseEntityLockReq*&))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ReleaseEntityLockReq* CreateInstance()
		{
			return ((::Proto::ReleaseEntityLockReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::EntityLockSourceType get_LockSource()
		{
			return ((::Proto::EntityLockSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_GET_LOCKSOURCE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_LockSource(::Proto::EntityLockSourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockSourceType))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_SET_LOCKSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReleaseEntityLockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReleaseEntityLockReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockReq*&))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ReleaseEntityLockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReleaseEntityLockReq*))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ReleaseEntityLockReq* Clone()
		{
			return ((::Proto::ReleaseEntityLockReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RELEASEENTITYLOCKREQ_CLONE_OFFSET))(this);
		}
	};
}
