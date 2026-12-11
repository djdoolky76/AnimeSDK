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

#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D2E910)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D2E190)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D2DF70)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D2E970)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D2ED40)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D2DB50)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D2DF60)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D2DE00)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D2E930)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7D2E920)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_REPSNAPSHOTLIST_OFFSET UNITYSDK_OFFSET(0x7D2EC00)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7D2E720)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x7D2E180)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D2EC10)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D2E730)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D2DAE0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D2E6D0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D2EA00)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D2EED0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D2DF20)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7D2E170)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7D2E330)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_SET_SENDERLOCALTIME_OFFSET UNITYSDK_OFFSET(0x7D2E5B0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D2EBD0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D2E8E0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D2E5C0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D2E4E0)
#define PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D2E340)

namespace Proto
{
	inline static constexpr unsigned int SyncClientAuthorityEntitySnapshotNotify_TypeDefinitionIndex = 38893;

	class SyncClientAuthorityEntitySnapshotNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySnapshot*>** StaticGet__repeated_repSnapshotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntitySnapshot*>**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntitySnapshotNotify_TypeDefinitionIndex)->GetStaticField(0x1A9D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncClientAuthorityEntitySnapshotNotify_TypeDefinitionIndex)->GetStaticField(0x1A9E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>* repSnapshotList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt32 playerUid_; // 0x30
		::System::UInt32 senderLocalTime_; // 0x34

		::System::Void _ctor(::Proto::SyncClientAuthorityEntitySnapshotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncClientAuthorityEntitySnapshotNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncClientAuthorityEntitySnapshotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncClientAuthorityEntitySnapshotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SenderLocalTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_SENDERLOCALTIME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SenderLocalTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_SET_SENDERLOCALTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncClientAuthorityEntitySnapshotNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncClientAuthorityEntitySnapshotNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncClientAuthorityEntitySnapshotNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::SyncClientAuthorityEntitySnapshotNotify* Clone()
		{
			return ((::Proto::SyncClientAuthorityEntitySnapshotNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>* get_RepSnapshotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntitySnapshot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_GET_REPSNAPSHOTLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SyncClientAuthorityEntitySnapshotNotify* CreateInstance()
		{
			return ((::Proto::SyncClientAuthorityEntitySnapshotNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCCLIENTAUTHORITYENTITYSNAPSHOTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
