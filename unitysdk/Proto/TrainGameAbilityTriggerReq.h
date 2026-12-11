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

#define PROTO_TRAINGAMEABILITYTRIGGERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D99300)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D99460)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D99310)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D998F0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D99D70)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D99720)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D99D60)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_COMBOTIMEOUTMS_OFFSET UNITYSDK_OFFSET(0x7D99E20)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D99600)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_ISTRIGGERCOMBO_OFFSET UNITYSDK_OFFSET(0x7D99D50)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D99B00)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_TRIGGERMS_OFFSET UNITYSDK_OFFSET(0x7D993A0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D99B40)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D993B0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D99990)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D99AB0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D99CB0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D99E30)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D998B0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_SET_COMBOTIMEOUTMS_OFFSET UNITYSDK_OFFSET(0x7D99450)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_SET_ISTRIGGERCOMBO_OFFSET UNITYSDK_OFFSET(0x7D99C70)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_SET_TRIGGERMS_OFFSET UNITYSDK_OFFSET(0x7D9A060)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D99C80)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D992D0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D997E0)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D99430)
#define PROTO_TRAINGAMEABILITYTRIGGERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D993E0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameAbilityTriggerReq_TypeDefinitionIndex = 39156;

	class TrainGameAbilityTriggerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameAbilityTriggerReq_TypeDefinitionIndex)->GetStaticField(0x178D0, 2);
		}
		::System::UInt64 triggerMs_; // 0x20
		::System::UInt64 comboTimeoutMs_; // 0x28
		::System::Boolean isTriggerCombo_; // 0x30

		::System::Void _ctor(::Proto::TrainGameAbilityTriggerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_TriggerMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_TRIGGERMS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TrainGameAbilityTriggerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ComboTimeoutMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_SET_COMBOTIMEOUTMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameAbilityTriggerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TrainGameAbilityTriggerReq* Clone()
		{
			return ((::Proto::TrainGameAbilityTriggerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameAbilityTriggerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameAbilityTriggerReq*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsTriggerCombo(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_SET_ISTRIGGERCOMBO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsTriggerCombo()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_ISTRIGGERCOMBO_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrainGameAbilityTriggerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameAbilityTriggerReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TrainGameAbilityTriggerReq* CreateInstance()
		{
			return ((::Proto::TrainGameAbilityTriggerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_ComboTimeoutMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_GET_COMBOTIMEOUTMS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TrainGameAbilityTriggerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerReq*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TriggerMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERREQ_SET_TRIGGERMS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
