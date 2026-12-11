#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class OpenStateCondition; }
namespace System { class String; }

#define PROTO_OPENSTATECONDITIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69B31D0)
#define PROTO_OPENSTATECONDITIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69B3670)
#define PROTO_OPENSTATECONDITIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69B2D20)
#define PROTO_OPENSTATECONDITIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69B37B0)
#define PROTO_OPENSTATECONDITIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B3260)
#define PROTO_OPENSTATECONDITIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69B2BC0)
#define PROTO_OPENSTATECONDITIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B3530)
#define PROTO_OPENSTATECONDITIONNOTIFY_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x69B2E50)
#define PROTO_OPENSTATECONDITIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B33D0)
#define PROTO_OPENSTATECONDITIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69B2E60)
#define PROTO_OPENSTATECONDITIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69B3540)
#define PROTO_OPENSTATECONDITIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B2EA0)
#define PROTO_OPENSTATECONDITIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69B3360)
#define PROTO_OPENSTATECONDITIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B3310)
#define PROTO_OPENSTATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B30B0)
#define PROTO_OPENSTATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69B2FD0)
#define PROTO_OPENSTATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B34F0)
#define PROTO_OPENSTATECONDITIONNOTIFY_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x69B30A0)
#define PROTO_OPENSTATECONDITIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69B36B0)
#define PROTO_OPENSTATECONDITIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69B3640)
#define PROTO_OPENSTATECONDITIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B36E0)
#define PROTO_OPENSTATECONDITIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B3240)
#define PROTO_OPENSTATECONDITIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69B31E0)

namespace Proto
{
	inline static constexpr unsigned int OpenStateConditionNotify_TypeDefinitionIndex = 32582;

	class OpenStateConditionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OpenStateConditionNotify_TypeDefinitionIndex)->GetStaticField(0x18878, 2);
		}
		::Proto::OpenStateCondition* condition_; // 0x20

		::System::Void _ctor(::Proto::OpenStateConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::OpenStateConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::OpenStateCondition* get_Condition()
		{
			return ((::Proto::OpenStateCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_GET_CONDITION_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Condition(::Proto::OpenStateCondition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateCondition*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::OpenStateConditionNotify* CreateInstance()
		{
			return ((::Proto::OpenStateConditionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::OpenStateConditionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateConditionNotify*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::OpenStateConditionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OpenStateConditionNotify*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::OpenStateConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OpenStateConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::OpenStateConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::OpenStateConditionNotify* Clone()
		{
			return ((::Proto::OpenStateConditionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITIONNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
