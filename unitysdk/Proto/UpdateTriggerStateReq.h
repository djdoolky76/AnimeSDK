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
namespace Proto { class FlowTriggerNodeState; }
namespace System { class String; }

#define PROTO_UPDATETRIGGERSTATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F45000)
#define PROTO_UPDATETRIGGERSTATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F45E70)
#define PROTO_UPDATETRIGGERSTATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F45A40)
#define PROTO_UPDATETRIGGERSTATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F455B0)
#define PROTO_UPDATETRIGGERSTATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F45C80)
#define PROTO_UPDATETRIGGERSTATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F45720)
#define PROTO_UPDATETRIGGERSTATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F459B0)
#define PROTO_UPDATETRIGGERSTATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F45140)
#define PROTO_UPDATETRIGGERSTATEREQ_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x7F45E60)
#define PROTO_UPDATETRIGGERSTATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F44E60)
#define PROTO_UPDATETRIGGERSTATEREQ_GET_STATELIST_OFFSET UNITYSDK_OFFSET(0x7F45C70)
#define PROTO_UPDATETRIGGERSTATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F459C0)
#define PROTO_UPDATETRIGGERSTATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F45010)
#define PROTO_UPDATETRIGGERSTATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F45640)
#define PROTO_UPDATETRIGGERSTATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F45E10)
#define PROTO_UPDATETRIGGERSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F45BA0)
#define PROTO_UPDATETRIGGERSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F45470)
#define PROTO_UPDATETRIGGERSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F456E0)
#define PROTO_UPDATETRIGGERSTATEREQ_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x7F459A0)
#define PROTO_UPDATETRIGGERSTATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F456B0)
#define PROTO_UPDATETRIGGERSTATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F44FD0)
#define PROTO_UPDATETRIGGERSTATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F44EA0)
#define PROTO_UPDATETRIGGERSTATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F453A0)
#define PROTO_UPDATETRIGGERSTATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F45260)

namespace Proto
{
	inline static constexpr unsigned int UpdateTriggerStateReq_TypeDefinitionIndex = 39853;

	class UpdateTriggerStateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateTriggerStateReq_TypeDefinitionIndex)->GetStaticField(0x14280, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FlowTriggerNodeState*>** StaticGet__repeated_stateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FlowTriggerNodeState*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateTriggerStateReq_TypeDefinitionIndex)->GetStaticField(0x14288, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FlowTriggerNodeState*>* stateList_; // 0x20
		::System::UInt64 flowGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UpdateTriggerStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateTriggerStateReq* Clone()
		{
			return ((::Proto::UpdateTriggerStateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateTriggerStateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UpdateTriggerStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateTriggerStateReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateTriggerStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FlowTriggerNodeState*>* get_StateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FlowTriggerNodeState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_GET_STATELIST_OFFSET))(this);
		}

		static ::Proto::UpdateTriggerStateReq* CreateInstance()
		{
			return ((::Proto::UpdateTriggerStateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateTriggerStateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateTriggerStateReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_GET_FLOWGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateTriggerStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
