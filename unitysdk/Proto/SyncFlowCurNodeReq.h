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

#define PROTO_SYNCFLOWCURNODEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64D73E0)
#define PROTO_SYNCFLOWCURNODEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64D78E0)
#define PROTO_SYNCFLOWCURNODEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64D77B0)
#define PROTO_SYNCFLOWCURNODEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64D6E70)
#define PROTO_SYNCFLOWCURNODEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D70F0)
#define PROTO_SYNCFLOWCURNODEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64D7B00)
#define PROTO_SYNCFLOWCURNODEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D7880)
#define PROTO_SYNCFLOWCURNODEREQ_GET_CURFINISHEDNODEID_OFFSET UNITYSDK_OFFSET(0x64D7540)
#define PROTO_SYNCFLOWCURNODEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D6D50)
#define PROTO_SYNCFLOWCURNODEREQ_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x64D7760)
#define PROTO_SYNCFLOWCURNODEREQ_GET_NEXTNODEIDLIST_OFFSET UNITYSDK_OFFSET(0x64D78D0)
#define PROTO_SYNCFLOWCURNODEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64D7890)
#define PROTO_SYNCFLOWCURNODEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64D7400)
#define PROTO_SYNCFLOWCURNODEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D7390)
#define PROTO_SYNCFLOWCURNODEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64D6EE0)
#define PROTO_SYNCFLOWCURNODEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D71F0)
#define PROTO_SYNCFLOWCURNODEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D7C00)
#define PROTO_SYNCFLOWCURNODEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64D7550)
#define PROTO_SYNCFLOWCURNODEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D7770)
#define PROTO_SYNCFLOWCURNODEREQ_SET_CURFINISHEDNODEID_OFFSET UNITYSDK_OFFSET(0x64D73F0)
#define PROTO_SYNCFLOWCURNODEREQ_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x64D7530)
#define PROTO_SYNCFLOWCURNODEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D7AD0)
#define PROTO_SYNCFLOWCURNODEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64D7AA0)
#define PROTO_SYNCFLOWCURNODEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D72B0)
#define PROTO_SYNCFLOWCURNODEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64D7240)
#define PROTO_SYNCFLOWCURNODEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64D7050)

namespace Proto
{
	inline static constexpr unsigned int SyncFlowCurNodeReq_TypeDefinitionIndex = 29891;

	class SyncFlowCurNodeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_nextNodeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SyncFlowCurNodeReq_TypeDefinitionIndex)->GetStaticField(0x14170, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncFlowCurNodeReq_TypeDefinitionIndex)->GetStaticField(0x14178, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* nextNodeIdList_; // 0x20
		::System::UInt64 flowGuid_; // 0x28
		::System::UInt32 curFinishedNodeId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SyncFlowCurNodeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SyncFlowCurNodeReq* Clone()
		{
			return ((::Proto::SyncFlowCurNodeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::SyncFlowCurNodeReq* CreateInstance()
		{
			return ((::Proto::SyncFlowCurNodeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SyncFlowCurNodeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncFlowCurNodeReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::SyncFlowCurNodeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CurFinishedNodeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_SET_CURFINISHEDNODEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CurFinishedNodeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_GET_CURFINISHEDNODEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_GET_FLOWGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SyncFlowCurNodeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncFlowCurNodeReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NextNodeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_GET_NEXTNODEIDLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncFlowCurNodeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeReq*&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SyncFlowCurNodeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeReq*))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCFLOWCURNODEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
