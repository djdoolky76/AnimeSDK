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

#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7F2C0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E7F5B0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E7F060)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_CLONE_OFFSET UNITYSDK_OFFSET(0x6E7E110)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7E040)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E7EFC0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E7F430)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6E7F410)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7F1A0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E7F160)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E7F630)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E7E0F0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E7F310)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7F0F0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E7F760)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7F4A0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7F280)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6E7F420)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E7F440)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E7F470)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E7F7C0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E7F2D0)
#define PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON__CTOR_OFFSET UNITYSDK_OFFSET(0x6E7F140)

namespace Proto
{
	inline static constexpr unsigned int EntityExpireNotify_Types_ActivityExpireReason_TypeDefinitionIndex = 34905;

	class EntityExpireNotify_Types_ActivityExpireReason : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityExpireNotify_Types_ActivityExpireReason_TypeDefinitionIndex)->GetStaticField(0x1B5E8, 2);
		}
		::System::UInt32 activityId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityExpireNotify_Types_ActivityExpireReason* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify_Types_ActivityExpireReason*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntityExpireNotify_Types_ActivityExpireReason* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify_Types_ActivityExpireReason*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EntityExpireNotify_Types_ActivityExpireReason* CreateInstance()
		{
			return ((::Proto::EntityExpireNotify_Types_ActivityExpireReason*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntityExpireNotify_Types_ActivityExpireReason*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityExpireNotify_Types_ActivityExpireReason*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntityExpireNotify_Types_ActivityExpireReason* Clone()
		{
			return ((::Proto::EntityExpireNotify_Types_ActivityExpireReason*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityExpireNotify_Types_ActivityExpireReason*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify_Types_ActivityExpireReason*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EntityExpireNotify_Types_ActivityExpireReason* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityExpireNotify_Types_ActivityExpireReason*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EntityExpireNotify_Types_ActivityExpireReason* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityExpireNotify_Types_ActivityExpireReason*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYEXPIRENOTIFY_TYPES_ACTIVITYEXPIREREASON_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
