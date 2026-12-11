#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Condition; }
namespace System { class String; }

#define PROTO_UPDATECONDITIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xAE0B6B0)
#define PROTO_UPDATECONDITIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xAE0C130)
#define PROTO_UPDATECONDITIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0xAE0B790)
#define PROTO_UPDATECONDITIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0xAE0BA00)
#define PROTO_UPDATECONDITIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAE0B8C0)
#define PROTO_UPDATECONDITIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xAE0BF90)
#define PROTO_UPDATECONDITIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0xAE0BC70)
#define PROTO_UPDATECONDITIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAE0B530)
#define PROTO_UPDATECONDITIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xAE0B990)
#define PROTO_UPDATECONDITIONNOTIFY_GET_UPDATECONDITION_OFFSET UNITYSDK_OFFSET(0xAE0B6A0)
#define PROTO_UPDATECONDITIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xAE0BE90)
#define PROTO_UPDATECONDITIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xAE0BCC0)
#define PROTO_UPDATECONDITIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0xAE0BA90)
#define PROTO_UPDATECONDITIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xAE0B650)
#define PROTO_UPDATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xAE0BDF0)
#define PROTO_UPDATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xAE0BB90)
#define PROTO_UPDATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xAE0BC80)
#define PROTO_UPDATECONDITIONNOTIFY_SET_UPDATECONDITION_OFFSET UNITYSDK_OFFSET(0xAE0BC60)
#define PROTO_UPDATECONDITIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAE0B9D0)
#define PROTO_UPDATECONDITIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0xAE0C170)
#define PROTO_UPDATECONDITIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0xAE0B6C0)
#define PROTO_UPDATECONDITIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAE0BB00)
#define PROTO_UPDATECONDITIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0xAE0B970)

namespace Proto
{
	inline static constexpr unsigned int UpdateConditionNotify_TypeDefinitionIndex = 5314;

	class UpdateConditionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateConditionNotify_TypeDefinitionIndex)->GetStaticField(0xB5F8, 2);
		}
		::Proto::Condition* updateCondition_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateConditionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateConditionNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::Condition* get_UpdateCondition()
		{
			return ((::Proto::Condition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_GET_UPDATECONDITION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::UpdateConditionNotify* CreateInstance()
		{
			return ((::Proto::UpdateConditionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::UpdateConditionNotify* Clone()
		{
			return ((::Proto::UpdateConditionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UpdateCondition(::Proto::Condition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_SET_UPDATECONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UpdateConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::UpdateConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UpdateConditionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateConditionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
