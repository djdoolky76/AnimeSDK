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
namespace Proto { class ActionInvokeEntryNotify; }
namespace Proto { class SceneIndex; }
namespace Proto { class SyncClientAuthorityEntityDeltaNotify; }
namespace System { class String; }

#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D66F40)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D666A0)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D67880)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D67B50)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D66770)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D66A40)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D67B40)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_ACTIONINVOKELIST_OFFSET UNITYSDK_OFFSET(0x6D67870)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_DELTANOTIFYLIST_OFFSET UNITYSDK_OFFSET(0x6D67670)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D66F60)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D67680)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6D66F50)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D67440)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D672B0)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D669D0)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D66810)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D67080)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D67BE0)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D67270)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6D67570)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D67B10)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D66F10)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D676C0)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D67580)
#define PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D66860)

namespace Proto
{
	inline static constexpr unsigned int BatchSyncClientAuthorityEntityDeltaNotify_TypeDefinitionIndex = 34561;

	class BatchSyncClientAuthorityEntityDeltaNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ActionInvokeEntryNotify*>** StaticGet__repeated_actionInvokeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ActionInvokeEntryNotify*>**)Il2CppClass::FromTypeDefinitionIndex(BatchSyncClientAuthorityEntityDeltaNotify_TypeDefinitionIndex)->GetStaticField(0x1A748, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SyncClientAuthorityEntityDeltaNotify*>** StaticGet__repeated_deltaNotifyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SyncClientAuthorityEntityDeltaNotify*>**)Il2CppClass::FromTypeDefinitionIndex(BatchSyncClientAuthorityEntityDeltaNotify_TypeDefinitionIndex)->GetStaticField(0x1A750, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchSyncClientAuthorityEntityDeltaNotify_TypeDefinitionIndex)->GetStaticField(0x1A758, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActionInvokeEntryNotify*>* actionInvokeList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncClientAuthorityEntityDeltaNotify*>* deltaNotifyList_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BatchSyncClientAuthorityEntityDeltaNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchSyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::BatchSyncClientAuthorityEntityDeltaNotify* CreateInstance()
		{
			return ((::Proto::BatchSyncClientAuthorityEntityDeltaNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::BatchSyncClientAuthorityEntityDeltaNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchSyncClientAuthorityEntityDeltaNotify*&))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BatchSyncClientAuthorityEntityDeltaNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BatchSyncClientAuthorityEntityDeltaNotify*&))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BatchSyncClientAuthorityEntityDeltaNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchSyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncClientAuthorityEntityDeltaNotify*>* get_DeltaNotifyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SyncClientAuthorityEntityDeltaNotify*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_DELTANOTIFYLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActionInvokeEntryNotify*>* get_ActionInvokeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActionInvokeEntryNotify*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_GET_ACTIONINVOKELIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BatchSyncClientAuthorityEntityDeltaNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchSyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BatchSyncClientAuthorityEntityDeltaNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BatchSyncClientAuthorityEntityDeltaNotify*))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BatchSyncClientAuthorityEntityDeltaNotify* Clone()
		{
			return ((::Proto::BatchSyncClientAuthorityEntityDeltaNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHSYNCCLIENTAUTHORITYENTITYDELTANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
