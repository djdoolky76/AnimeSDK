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

#define PROTO_TRAINGAMEABILITYTRIGGERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6B950)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C6B460)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C6B3D0)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C6B4E0)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C6B600)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C6B2A0)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C6B910)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C6B080)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C6BAF0)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C6B010)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C6B900)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6B700)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C6B1A0)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C6B6B0)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6B370)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6B960)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C6BAB0)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C6B000)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C6B340)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C6B920)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C6B830)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C6B060)
#define PROTO_TRAINGAMEABILITYTRIGGERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C6B020)

namespace Proto
{
	inline static constexpr unsigned int TrainGameAbilityTriggerRsp_TypeDefinitionIndex = 38503;

	class TrainGameAbilityTriggerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameAbilityTriggerRsp_TypeDefinitionIndex)->GetStaticField(0x178D8, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::TrainGameAbilityTriggerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::TrainGameAbilityTriggerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameAbilityTriggerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TrainGameAbilityTriggerRsp* Clone()
		{
			return ((::Proto::TrainGameAbilityTriggerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::TrainGameAbilityTriggerRsp* CreateInstance()
		{
			return ((::Proto::TrainGameAbilityTriggerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameAbilityTriggerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameAbilityTriggerRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TrainGameAbilityTriggerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameAbilityTriggerRsp*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameAbilityTriggerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameAbilityTriggerRsp*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEABILITYTRIGGERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
