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

#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE9380)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FE8F40)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FE9250)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_CLONE_OFFSET UNITYSDK_OFFSET(0x6FE9120)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE8B30)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FE8E60)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FE9240)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6FE94F0)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE8C40)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FE92E0)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FE93C0)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE8F00)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FE8D60)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE8AE0)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE9320)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE9010)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE8FD0)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6FE8FC0)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FE8F10)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FE9390)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE8A10)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FE8BE0)
#define PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE8C00)

namespace Proto
{
	inline static constexpr unsigned int BehaviourStageActivityTypeArgs_TypeDefinitionIndex = 35274;

	class BehaviourStageActivityTypeArgs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourStageActivityTypeArgs_TypeDefinitionIndex)->GetStaticField(0x1ACA8, 2);
		}
		::System::UInt32 activityId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BehaviourStageActivityTypeArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourStageActivityTypeArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourStageActivityTypeArgs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourStageActivityTypeArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::BehaviourStageActivityTypeArgs* CreateInstance()
		{
			return ((::Proto::BehaviourStageActivityTypeArgs*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::BehaviourStageActivityTypeArgs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourStageActivityTypeArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::BehaviourStageActivityTypeArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourStageActivityTypeArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BehaviourStageActivityTypeArgs* Clone()
		{
			return ((::Proto::BehaviourStageActivityTypeArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BehaviourStageActivityTypeArgs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourStageActivityTypeArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourStageActivityTypeArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourStageActivityTypeArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURSTAGEACTIVITYTYPEARGS_GET_ACTIVITYID_OFFSET))(this);
		}
	};
}
