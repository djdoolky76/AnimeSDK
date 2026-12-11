#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RepEntitySyncResult; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68D4810)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68D4570)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x68D4AD0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68D3F20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D4820)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68D4220)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68D4CE0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D4E30)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_ENTITYRESULTS_OFFSET UNITYSDK_OFFSET(0x68D3B10)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_ISLASTINGROUP_OFFSET UNITYSDK_OFFSET(0x68D4550)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68D4A90)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68D5090)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x68D41D0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x68D4560)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_SNAPSHOTGROUPID_OFFSET UNITYSDK_OFFSET(0x68D4A80)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68D50A0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D4CF0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68D3FB0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D4500)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D52B0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68D3B20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D5270)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_ISLASTINGROUP_OFFSET UNITYSDK_OFFSET(0x68D3B00)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68D5260)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x68D4E20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x68D5080)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_SNAPSHOTGROUPID_OFFSET UNITYSDK_OFFSET(0x68D41E0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68D41F0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68D47E0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D4F50)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68D4020)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68D49B0)

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntitySnapshotRsp_TypeDefinitionIndex = 32035;

	class SyncClientAuthorityEntitySnapshotRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntitySnapshotRsp_TypeDefinitionIndex)->GetStaticField(0x180C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySyncResult*>** StaticGet__repeated_entityResults_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySyncResult*>**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntitySnapshotRsp_TypeDefinitionIndex)->GetStaticField(0x180D0, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySyncResult*>* entityResults_; // 0x28
		::System::UInt32 senderLocalTime_; // 0x30
		::System::Boolean isLastInGroup_; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x38
		::System::Byte _padding1[0x4];
		::System::UInt64 snapshotGroupId_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncClientAuthorityEntitySnapshotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP__CCTOR_OFFSET))();
		}

		::System::Void set_IsLastInGroup(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_ISLASTINGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySyncResult*>* get_EntityResults()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySyncResult*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_ENTITYRESULTS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SyncClientAuthorityEntitySnapshotRsp* Clone()
		{
			return ((::Proto::SyncClientAuthorityEntitySnapshotRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_CLONE_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_SnapshotGroupId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_SNAPSHOTGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncClientAuthorityEntitySnapshotRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotRsp*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncClientAuthorityEntitySnapshotRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncClientAuthorityEntitySnapshotRsp*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsLastInGroup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_ISLASTINGROUP_OFFSET))(this);
		}

		::System::UInt32 get_SenderLocalTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_SENDERLOCALTIME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SyncClientAuthorityEntitySnapshotRsp* CreateInstance()
		{
			return ((::Proto::SyncClientAuthorityEntitySnapshotRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_SnapshotGroupId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_SNAPSHOTGROUPID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SyncClientAuthorityEntitySnapshotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SenderLocalTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_SENDERLOCALTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SyncClientAuthorityEntitySnapshotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SyncClientAuthorityEntitySnapshotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotRsp*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
