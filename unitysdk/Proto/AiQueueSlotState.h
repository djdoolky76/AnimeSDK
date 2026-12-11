#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiNpcOverloadState.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_AIQUEUESLOTSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3CBB0)
#define PROTO_AIQUEUESLOTSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D3D110)
#define PROTO_AIQUEUESLOTSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D3C6D0)
#define PROTO_AIQUEUESLOTSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x7D3CDB0)
#define PROTO_AIQUEUESLOTSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3CE50)
#define PROTO_AIQUEUESLOTSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D3CAC0)
#define PROTO_AIQUEUESLOTSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D3CE40)
#define PROTO_AIQUEUESLOTSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3CC40)
#define PROTO_AIQUEUESLOTSTATE_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x7D3C980)
#define PROTO_AIQUEUESLOTSTATE_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7D3D430)
#define PROTO_AIQUEUESLOTSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D3CBC0)
#define PROTO_AIQUEUESLOTSTATE_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7D3CF10)
#define PROTO_AIQUEUESLOTSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D3D300)
#define PROTO_AIQUEUESLOTSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3C840)
#define PROTO_AIQUEUESLOTSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D3C9A0)
#define PROTO_AIQUEUESLOTSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D3CD60)
#define PROTO_AIQUEUESLOTSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D3C8E0)
#define PROTO_AIQUEUESLOTSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D3CF20)
#define PROTO_AIQUEUESLOTSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D3CC00)
#define PROTO_AIQUEUESLOTSTATE_SET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x7D3D2F0)
#define PROTO_AIQUEUESLOTSTATE_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7D3CF00)
#define PROTO_AIQUEUESLOTSTATE_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7D3C990)
#define PROTO_AIQUEUESLOTSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D3D440)
#define PROTO_AIQUEUESLOTSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D3CB80)
#define PROTO_AIQUEUESLOTSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3C770)
#define PROTO_AIQUEUESLOTSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D3C8C0)
#define PROTO_AIQUEUESLOTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3C870)

namespace Proto
{
	inline static constexpr unsigned int AiQueueSlotState_TypeDefinitionIndex = 38928;

	class AiQueueSlotState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiQueueSlotState_TypeDefinitionIndex)->GetStaticField(0x1F490, 2);
		}
		::Proto::AiQueueGameplayType gameplayType_; // 0x20
		::System::UInt32 npcId_; // 0x24
		::Proto::AiNpcOverloadState state_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AiQueueSlotState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueSlotState*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::AiQueueSlotState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueSlotState*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::AiQueueGameplayType get_GameplayType()
		{
			return ((::Proto::AiQueueGameplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::System::Void set_State(::Proto::AiNpcOverloadState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiNpcOverloadState))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AiQueueSlotState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueSlotState*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AiQueueSlotState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiQueueSlotState*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::AiQueueSlotState* Clone()
		{
			return ((::Proto::AiQueueSlotState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AiQueueSlotState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiQueueSlotState*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AiQueueSlotState* CreateInstance()
		{
			return ((::Proto::AiQueueSlotState*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AiNpcOverloadState get_State()
		{
			return ((::Proto::AiNpcOverloadState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_GET_STATE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AiQueueSlotState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueSlotState*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_GameplayType(::Proto::AiQueueGameplayType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueGameplayType))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_SET_GAMEPLAYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_GET_NPCID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUESLOTSTATE_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
