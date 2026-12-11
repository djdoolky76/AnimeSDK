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

#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x638FB90)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x638FD60)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x638FAD0)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6390340)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6390200)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x638FA20)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6390310)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638FE70)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x638FCB0)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_GET_TRIGGERGUID_OFFSET UNITYSDK_OFFSET(0x6390300)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6390320)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63900D0)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x638FF90)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63902B0)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6390470)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x638FBA0)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638FE30)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_SET_TRIGGERGUID_OFFSET UNITYSDK_OFFSET(0x6390460)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63900A0)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x638FB60)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x638F950)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x638FD40)
#define PROTO_TRAINGAMEABILITYTRIGGERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x638FCF0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameAbilityTriggerNotify_TypeDefinitionIndex = 29259;

	class TrainGameAbilityTriggerNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameAbilityTriggerNotify_TypeDefinitionIndex)->GetStaticField(0x13118, 2);
		}
		::System::UInt64 triggerGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TrainGameAbilityTriggerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameAbilityTriggerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TrainGameAbilityTriggerNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TrainGameAbilityTriggerNotify* CreateInstance()
		{
			return ((::Proto::TrainGameAbilityTriggerNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_TriggerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_GET_TRIGGERGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TrainGameAbilityTriggerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameAbilityTriggerNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameAbilityTriggerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TrainGameAbilityTriggerNotify* Clone()
		{
			return ((::Proto::TrainGameAbilityTriggerNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameAbilityTriggerNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameAbilityTriggerNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TriggerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_SET_TRIGGERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
