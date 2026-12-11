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
namespace System { class String; }

#define PROTO_SYNCFLOWCURNODENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71B7B50)
#define PROTO_SYNCFLOWCURNODENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71B7750)
#define PROTO_SYNCFLOWCURNODENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71B7DB0)
#define PROTO_SYNCFLOWCURNODENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x71B7BA0)
#define PROTO_SYNCFLOWCURNODENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B7590)
#define PROTO_SYNCFLOWCURNODENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71B7E90)
#define PROTO_SYNCFLOWCURNODENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B7D80)
#define PROTO_SYNCFLOWCURNODENOTIFY_GET_CURFINISHEDNODEID_OFFSET UNITYSDK_OFFSET(0x71B7910)
#define PROTO_SYNCFLOWCURNODENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B7470)
#define PROTO_SYNCFLOWCURNODENOTIFY_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x71B7E80)
#define PROTO_SYNCFLOWCURNODENOTIFY_GET_NEXTNODEIDLIST_OFFSET UNITYSDK_OFFSET(0x71B7DA0)
#define PROTO_SYNCFLOWCURNODENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71B7B60)
#define PROTO_SYNCFLOWCURNODENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71B8080)
#define PROTO_SYNCFLOWCURNODENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B7950)
#define PROTO_SYNCFLOWCURNODENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71B7C10)
#define PROTO_SYNCFLOWCURNODENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B7690)
#define PROTO_SYNCFLOWCURNODENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B7F90)
#define PROTO_SYNCFLOWCURNODENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71B80D0)
#define PROTO_SYNCFLOWCURNODENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B7430)
#define PROTO_SYNCFLOWCURNODENOTIFY_SET_CURFINISHEDNODEID_OFFSET UNITYSDK_OFFSET(0x71B82E0)
#define PROTO_SYNCFLOWCURNODENOTIFY_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x71B7D90)
#define PROTO_SYNCFLOWCURNODENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71B7920)
#define PROTO_SYNCFLOWCURNODENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71B7B20)
#define PROTO_SYNCFLOWCURNODENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71B82F0)
#define PROTO_SYNCFLOWCURNODENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71B76E0)
#define PROTO_SYNCFLOWCURNODENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71B7A80)

namespace Proto
{
	inline static constexpr unsigned int SyncFlowCurNodeNotify_TypeDefinitionIndex = 36362;

	class SyncFlowCurNodeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncFlowCurNodeNotify_TypeDefinitionIndex)->GetStaticField(0x14160, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_nextNodeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SyncFlowCurNodeNotify_TypeDefinitionIndex)->GetStaticField(0x14168, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* nextNodeIdList_; // 0x20
		::System::UInt64 flowGuid_; // 0x28
		::System::UInt32 curFinishedNodeId_; // 0x30

		::System::Void _ctor(::Proto::SyncFlowCurNodeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SyncFlowCurNodeNotify* CreateInstance()
		{
			return ((::Proto::SyncFlowCurNodeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_CurFinishedNodeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_GET_CURFINISHEDNODEID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::SyncFlowCurNodeNotify* Clone()
		{
			return ((::Proto::SyncFlowCurNodeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SyncFlowCurNodeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncFlowCurNodeNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NextNodeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_GET_NEXTNODEIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_GET_FLOWGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncFlowCurNodeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncFlowCurNodeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SyncFlowCurNodeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncFlowCurNodeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncFlowCurNodeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CurFinishedNodeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODENOTIFY_SET_CURFINISHEDNODEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
