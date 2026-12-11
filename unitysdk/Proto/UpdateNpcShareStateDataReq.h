#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcShareStateData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_UPDATENPCSHARESTATEDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82D2EE0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82D3230)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82D3580)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82D2F00)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D38B0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82D34A0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D3BD0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_GET_CLIENTSEQ_OFFSET UNITYSDK_OFFSET(0x82D3540)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D26E0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x82D3730)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_GET_NPCSHARESTATE_OFFSET UNITYSDK_OFFSET(0x82D28E0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82D3870)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x82D2900)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x82D2EF0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82D3740)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D2910)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82D3020)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D2670)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D3960)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82D2B60)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D3B90)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_SET_CLIENTSEQ_OFFSET UNITYSDK_OFFSET(0x82D3BE0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x82D28F0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_SET_NPCSHARESTATE_OFFSET UNITYSDK_OFFSET(0x82D28D0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x82D31F0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x82D3BF0)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82D3200)
#define PROTO_UPDATENPCSHARESTATEDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82D3550)
#define PROTO_UPDATENPCSHARESTATEDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82D2800)
#define PROTO_UPDATENPCSHARESTATEDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82D3130)
#define PROTO_UPDATENPCSHARESTATEDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82D26C0)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcShareStateDataReq_TypeDefinitionIndex = 28725;

	class UpdateNpcShareStateDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcShareStateDataReq_TypeDefinitionIndex)->GetStaticField(0x14250, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::NpcShareStateData* npcShareState_; // 0x28
		::System::UInt64 guid_; // 0x30
		::System::UInt64 worldId_; // 0x38
		::System::UInt32 clientSeq_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateNpcShareStateDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcShareStateDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcShareStateDataReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NpcShareState(::Proto::NpcShareStateData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShareStateData*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_SET_NPCSHARESTATE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcShareStateData* get_NpcShareState()
		{
			return ((::Proto::NpcShareStateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_GET_NPCSHARESTATE_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UpdateNpcShareStateDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_GET_WORLDID_OFFSET))(this);
		}

		::Proto::UpdateNpcShareStateDataReq* Clone()
		{
			return ((::Proto::UpdateNpcShareStateDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateNpcShareStateDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ClientSeq()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_GET_CLIENTSEQ_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_GET_GUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcShareStateDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcShareStateDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateNpcShareStateDataReq* CreateInstance()
		{
			return ((::Proto::UpdateNpcShareStateDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateNpcShareStateDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcShareStateDataReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ClientSeq(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_SET_CLIENTSEQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
