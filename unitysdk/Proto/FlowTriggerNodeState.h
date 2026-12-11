#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FLOWTRIGGERNODESTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8253F90)
#define PROTO_FLOWTRIGGERNODESTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8254470)
#define PROTO_FLOWTRIGGERNODESTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x8253C30)
#define PROTO_FLOWTRIGGERNODESTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x8253FA0)
#define PROTO_FLOWTRIGGERNODESTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8254500)
#define PROTO_FLOWTRIGGERNODESTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8253B80)
#define PROTO_FLOWTRIGGERNODESTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8254690)
#define PROTO_FLOWTRIGGERNODESTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8254350)
#define PROTO_FLOWTRIGGERNODESTATE_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0x82545B0)
#define PROTO_FLOWTRIGGERNODESTATE_GET_NODEID_OFFSET UNITYSDK_OFFSET(0x82545C0)
#define PROTO_FLOWTRIGGERNODESTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8254600)
#define PROTO_FLOWTRIGGERNODESTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8253CF0)
#define PROTO_FLOWTRIGGERNODESTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8253CD0)
#define PROTO_FLOWTRIGGERNODESTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8254030)
#define PROTO_FLOWTRIGGERNODESTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8254300)
#define PROTO_FLOWTRIGGERNODESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8254190)
#define PROTO_FLOWTRIGGERNODESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8253E20)
#define PROTO_FLOWTRIGGERNODESTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8254640)
#define PROTO_FLOWTRIGGERNODESTATE_SET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0x8254680)
#define PROTO_FLOWTRIGGERNODESTATE_SET_NODEID_OFFSET UNITYSDK_OFFSET(0x8253CC0)
#define PROTO_FLOWTRIGGERNODESTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82546A0)
#define PROTO_FLOWTRIGGERNODESTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x82545D0)
#define PROTO_FLOWTRIGGERNODESTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x8254210)
#define PROTO_FLOWTRIGGERNODESTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82542E0)
#define PROTO_FLOWTRIGGERNODESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8254140)

namespace Proto
{
	inline static constexpr unsigned int FlowTriggerNodeState_TypeDefinitionIndex = 28473;

	class FlowTriggerNodeState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FlowTriggerNodeState_TypeDefinitionIndex)->GetStaticField(0x13528, 2);
		}
		::System::UInt32 nodeId_; // 0x20
		::System::Boolean isActivated_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FlowTriggerNodeState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowTriggerNodeState*))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FlowTriggerNodeState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowTriggerNodeState*))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NodeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_SET_NODEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::FlowTriggerNodeState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowTriggerNodeState*))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FlowTriggerNodeState* Clone()
		{
			return ((::Proto::FlowTriggerNodeState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FlowTriggerNodeState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FlowTriggerNodeState*&))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FlowTriggerNodeState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FlowTriggerNodeState*&))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::FlowTriggerNodeState* CreateInstance()
		{
			return ((::Proto::FlowTriggerNodeState*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsActivated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_GET_ISACTIVATED_OFFSET))(this);
		}

		::System::UInt32 get_NodeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_GET_NODEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsActivated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_SET_ISACTIVATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FlowTriggerNodeState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FlowTriggerNodeState*))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOWTRIGGERNODESTATE_TOSTRING_OFFSET))(this);
		}
	};
}
