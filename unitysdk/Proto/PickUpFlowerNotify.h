#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_PICKUPFLOWERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BED790)
#define PROTO_PICKUPFLOWERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BEE330)
#define PROTO_PICKUPFLOWERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BEDE90)
#define PROTO_PICKUPFLOWERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BEDFD0)
#define PROTO_PICKUPFLOWERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BEE0F0)
#define PROTO_PICKUPFLOWERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BEDCE0)
#define PROTO_PICKUPFLOWERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BEE0E0)
#define PROTO_PICKUPFLOWERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BEDA20)
#define PROTO_PICKUPFLOWERNOTIFY_GET_NEWFLOWERENTITY_OFFSET UNITYSDK_OFFSET(0x6BEE0D0)
#define PROTO_PICKUPFLOWERNOTIFY_GET_OLDFLOWERENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6BEE1B0)
#define PROTO_PICKUPFLOWERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BEDC70)
#define PROTO_PICKUPFLOWERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BEDB40)
#define PROTO_PICKUPFLOWERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BED7A0)
#define PROTO_PICKUPFLOWERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BEE060)
#define PROTO_PICKUPFLOWERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BED740)
#define PROTO_PICKUPFLOWERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BEE440)
#define PROTO_PICKUPFLOWERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BEE1C0)
#define PROTO_PICKUPFLOWERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BED9E0)
#define PROTO_PICKUPFLOWERNOTIFY_SET_NEWFLOWERENTITY_OFFSET UNITYSDK_OFFSET(0x6BEE1A0)
#define PROTO_PICKUPFLOWERNOTIFY_SET_OLDFLOWERENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6BED9A0)
#define PROTO_PICKUPFLOWERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BEDCB0)
#define PROTO_PICKUPFLOWERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BED9B0)
#define PROTO_PICKUPFLOWERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BED820)
#define PROTO_PICKUPFLOWERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BED980)
#define PROTO_PICKUPFLOWERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BED8F0)

namespace Proto
{
	inline static constexpr unsigned int PickUpFlowerNotify_TypeDefinitionIndex = 33652;

	class PickUpFlowerNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PickUpFlowerNotify_TypeDefinitionIndex)->GetStaticField(0x19B50, 2);
		}
		::Proto::EntityData* newFlowerEntity_; // 0x20
		::System::UInt64 oldFlowerEntityGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PickUpFlowerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpFlowerNotify*))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PickUpFlowerNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PickUpFlowerNotify*&))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PickUpFlowerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpFlowerNotify*))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OldFlowerEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_SET_OLDFLOWERENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PickUpFlowerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpFlowerNotify*))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PickUpFlowerNotify* Clone()
		{
			return ((::Proto::PickUpFlowerNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityData* get_NewFlowerEntity()
		{
			return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_GET_NEWFLOWERENTITY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PickUpFlowerNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PickUpFlowerNotify*))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PickUpFlowerNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpFlowerNotify*&))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::PickUpFlowerNotify* CreateInstance()
		{
			return ((::Proto::PickUpFlowerNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NewFlowerEntity(::Proto::EntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_SET_NEWFLOWERENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_OldFlowerEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_GET_OLDFLOWERENTITYGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PICKUPFLOWERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
