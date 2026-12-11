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
namespace Proto { class RepEntitySnapshot; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67A93B0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67A9150)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67A8930)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67A96A0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67A9A50)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67A8680)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67A9400)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67A9580)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_ISLASTINGROUP_OFFSET UNITYSDK_OFFSET(0x67A90F0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67A9110)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_REPSNAPSHOTLIST_OFFSET UNITYSDK_OFFSET(0x67A9C70)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x67A9C60)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x67A9100)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_SNAPSHOTGROUPID_OFFSET UNITYSDK_OFFSET(0x67A8FD0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67A9410)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67A84D0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67A9340)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67A9BE0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67A8DD0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67A9730)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67A9540)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_SET_ISLASTINGROUP_OFFSET UNITYSDK_OFFSET(0x67A9C50)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x67A93F0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_SET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x67A9C40)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_SET_SNAPSHOTGROUPID_OFFSET UNITYSDK_OFFSET(0x67A9C30)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67A8DA0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67A93C0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67A8FE0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67A8CD0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67A8B30)

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntitySnapshotReq_TypeDefinitionIndex = 31620;

	class SyncClientAuthorityEntitySnapshotReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntitySnapshotReq_TypeDefinitionIndex)->GetStaticField(0x16D30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySnapshot*>** StaticGet__repeated_repSnapshotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySnapshot*>**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntitySnapshotReq_TypeDefinitionIndex)->GetStaticField(0x16D38, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>* repSnapshotList_; // 0x28
		::System::Boolean isLastInGroup_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 senderLocalTime_; // 0x34
		::System::UInt64 snapshotGroupId_; // 0x38

		::System::Void _ctor(::Proto::SyncClientAuthorityEntitySnapshotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncClientAuthorityEntitySnapshotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncClientAuthorityEntitySnapshotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_SnapshotGroupId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_SNAPSHOTGROUPID_OFFSET))(this);
		}

		::System::Boolean get_IsLastInGroup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_ISLASTINGROUP_OFFSET))(this);
		}

		::System::UInt32 get_SenderLocalTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_SENDERLOCALTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncClientAuthorityEntitySnapshotReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SyncClientAuthorityEntitySnapshotReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SyncClientAuthorityEntitySnapshotReq* Clone()
		{
			return ((::Proto::SyncClientAuthorityEntitySnapshotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SyncClientAuthorityEntitySnapshotReq* CreateInstance()
		{
			return ((::Proto::SyncClientAuthorityEntitySnapshotReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SnapshotGroupId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_SET_SNAPSHOTGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SenderLocalTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_SET_SENDERLOCALTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLastInGroup(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_SET_ISLASTINGROUP_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncClientAuthorityEntitySnapshotReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncClientAuthorityEntitySnapshotReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>* get_RepSnapshotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_REPSNAPSHOTLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
