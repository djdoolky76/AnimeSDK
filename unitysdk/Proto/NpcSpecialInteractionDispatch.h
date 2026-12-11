#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSpecialInteractionDispatch_Types_DispatchPreparations; }
namespace System { class String; }

#define PROTO_NPCSPECIALINTERACTIONDISPATCH_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x682DA80)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x682DD90)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_CLEAR_OFFSET UNITYSDK_OFFSET(0x682D4A0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_CLONE_OFFSET UNITYSDK_OFFSET(0x682DA90)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x682E0A0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x682D0B0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_EQUALS_OFFSET UNITYSDK_OFFSET(0x682E240)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x682D330)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_DISAPTCHSTATUS_OFFSET UNITYSDK_OFFSET(0x682D270)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_DISPATCHENDTIME_OFFSET UNITYSDK_OFFSET(0x682E060)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x682D320)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_HASPENDINGREWARD_OFFSET UNITYSDK_OFFSET(0x682DBB0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_LASTRETURNTIME_OFFSET UNITYSDK_OFFSET(0x682D260)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x682D460)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_PREPARATIONS_OFFSET UNITYSDK_OFFSET(0x682E310)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x682E330)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x682E110)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_ONCLONE_OFFSET UNITYSDK_OFFSET(0x682D060)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x682D5C0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x682DBC0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x682D600)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x682E260)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_DISAPTCHSTATUS_OFFSET UNITYSDK_OFFSET(0x682D450)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_DISPATCHENDTIME_OFFSET UNITYSDK_OFFSET(0x682D490)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x682E250)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_HASPENDINGREWARD_OFFSET UNITYSDK_OFFSET(0x682E4D0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_LASTRETURNTIME_OFFSET UNITYSDK_OFFSET(0x682E320)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_PREPARATIONS_OFFSET UNITYSDK_OFFSET(0x682DD80)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x682E290)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_WRITETO_OFFSET UNITYSDK_OFFSET(0x682E070)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x682D280)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x682DAE0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH__CTOR_OFFSET UNITYSDK_OFFSET(0x682DB90)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionDispatch_TypeDefinitionIndex = 26757;

	class NpcSpecialInteractionDispatch : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionDispatch_TypeDefinitionIndex)->GetStaticField(0x11830, 2);
		}
		::Proto::NpcSpecialInteractionDispatch_Types_DispatchPreparations* preparations_; // 0x20
		::System::Int64 dispatchEndTime_; // 0x28
		::System::Int64 lastReturnTime_; // 0x30
		::System::UInt32 disaptchStatus_; // 0x38
		::System::Boolean hasPendingReward_; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Int32 galaxyId_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSpecialInteractionDispatch* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionDispatch*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionDispatch*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionDispatch*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_LastReturnTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_LASTRETURNTIME_OFFSET))(this);
		}

		::System::UInt32 get_DisaptchStatus()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_DISAPTCHSTATUS_OFFSET))(this);
		}

		::System::Int32 get_GalaxyId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_GALAXYID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_DisaptchStatus(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_DISAPTCHSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_PARSER_OFFSET))();
		}

		::System::Void set_DispatchEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_DISPATCHENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionDispatch*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionDispatch*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionDispatch* Clone()
		{
			return ((::Proto::NpcSpecialInteractionDispatch*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_CLONE_OFFSET))(this);
		}

		::System::Boolean get_HasPendingReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_HASPENDINGREWARD_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Preparations(::Proto::NpcSpecialInteractionDispatch_Types_DispatchPreparations* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionDispatch_Types_DispatchPreparations*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_PREPARATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int64 get_DispatchEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_DISPATCHENDTIME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSpecialInteractionDispatch* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionDispatch*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionDispatch* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionDispatch*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GalaxyId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_GALAXYID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionDispatch* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionDispatch*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSpecialInteractionDispatch_Types_DispatchPreparations* get_Preparations()
		{
			return ((::Proto::NpcSpecialInteractionDispatch_Types_DispatchPreparations*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_GET_PREPARATIONS_OFFSET))(this);
		}

		::System::Void set_LastReturnTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_LASTRETURNTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::NpcSpecialInteractionDispatch* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionDispatch*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HasPendingReward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_SET_HASPENDINGREWARD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
