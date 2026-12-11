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

#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8034790)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8034A80)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x8034560)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_CLONE_OFFSET UNITYSDK_OFFSET(0x8032160)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8032740)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80344C0)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x8034900)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80346A0)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_GET_MEETTIME_OFFSET UNITYSDK_OFFSET(0x80348E0)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8034660)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8034B00)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80327F0)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80347E0)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80345F0)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8034C30)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8034970)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8034750)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_SET_MEETTIME_OFFSET UNITYSDK_OFFSET(0x80348F0)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8034910)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x8034940)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x8034C90)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80347A0)
#define PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8034640)

namespace Proto
{
	inline static constexpr unsigned int EntityStellarSeaStar_Types_Event_TypeDefinitionIndex = 40454;

	class EntityStellarSeaStar_Types_Event : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStellarSeaStar_Types_Event_TypeDefinitionIndex)->GetStaticField(0x145D0, 2);
		}
		::System::UInt32 meetTime_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityStellarSeaStar_Types_Event* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar_Types_Event*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntityStellarSeaStar_Types_Event* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar_Types_Event*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EntityStellarSeaStar_Types_Event* CreateInstance()
		{
			return ((::Proto::EntityStellarSeaStar_Types_Event*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStellarSeaStar_Types_Event*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStellarSeaStar_Types_Event*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntityStellarSeaStar_Types_Event* Clone()
		{
			return ((::Proto::EntityStellarSeaStar_Types_Event*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityStellarSeaStar_Types_Event*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar_Types_Event*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_MeetTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_GET_MEETTIME_OFFSET))(this);
		}

		::System::Void set_MeetTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_SET_MEETTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EntityStellarSeaStar_Types_Event* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStellarSeaStar_Types_Event*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EntityStellarSeaStar_Types_Event* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar_Types_Event*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TYPES_EVENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
