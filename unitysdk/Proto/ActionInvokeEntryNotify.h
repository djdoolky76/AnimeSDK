#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActionInvokeEntry; }
namespace System { class String; }

#define PROTO_ACTIONINVOKEENTRYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6398F50)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63990C0)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6398F60)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6399690)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63986E0)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6399230)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6399640)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6398580)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_GET_INVOKELIST_OFFSET UNITYSDK_OFFSET(0x6398EF0)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_GET_ISNEEDSEND_OFFSET UNITYSDK_OFFSET(0x6398F00)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63986A0)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x6398CA0)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63995C0)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6398B70)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63991C0)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6398870)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6398E00)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6398990)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6398540)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_SET_ISNEEDSEND_OFFSET UNITYSDK_OFFSET(0x6399680)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x6398F10)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6399650)
#define PROTO_ACTIONINVOKEENTRYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6398F20)
#define PROTO_ACTIONINVOKEENTRYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6399490)
#define PROTO_ACTIONINVOKEENTRYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63988C0)
#define PROTO_ACTIONINVOKEENTRYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6398CB0)

namespace Proto
{
	inline static constexpr unsigned int ActionInvokeEntryNotify_TypeDefinitionIndex = 29278;

	class ActionInvokeEntryNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActionInvokeEntryNotify_TypeDefinitionIndex)->GetStaticField(0x12C20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ActionInvokeEntry*>** StaticGet__repeated_invokeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ActionInvokeEntry*>**)Il2CppClass::FromTypeDefinitionIndex(ActionInvokeEntryNotify_TypeDefinitionIndex)->GetStaticField(0x12C28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActionInvokeEntry*>* invokeList_; // 0x20
		::System::UInt32 uid_; // 0x28
		::System::Boolean isNeedSend_; // 0x2C

		::System::Void _ctor(::Proto::ActionInvokeEntryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntryNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::ActionInvokeEntryNotify* CreateInstance()
		{
			return ((::Proto::ActionInvokeEntryNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_GET_UID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActionInvokeEntry*>* get_InvokeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActionInvokeEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_GET_INVOKELIST_OFFSET))(this);
		}

		::System::Boolean get_IsNeedSend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_GET_ISNEEDSEND_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActionInvokeEntryNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntryNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ActionInvokeEntryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntryNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ActionInvokeEntryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntryNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ActionInvokeEntryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActionInvokeEntryNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsNeedSend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_SET_ISNEEDSEND_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ActionInvokeEntryNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActionInvokeEntryNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ActionInvokeEntryNotify* Clone()
		{
			return ((::Proto::ActionInvokeEntryNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRYNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
