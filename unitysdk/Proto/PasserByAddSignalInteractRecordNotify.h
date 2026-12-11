#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PasserBySignalInteractRecord; }
namespace System { class String; }

#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x677A880)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x677AA60)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x677AC00)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x677AD30)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x677AB00)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x677A900)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x677AF30)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677B0B0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x677AAA0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_GET_SIGNALINTERACTRECORD_OFFSET UNITYSDK_OFFSET(0x677A7D0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x677A7E0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x677A6A0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x677A890)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x677ABB0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x677AF40)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x677AE30)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677B1D0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_SET_SIGNALINTERACTRECORD_OFFSET UNITYSDK_OFFSET(0x677AE20)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x677AF00)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x677A850)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x677AFE0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x677ADC0)
#define PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x677AAE0)

namespace Proto
{
	inline static constexpr unsigned int PasserByAddSignalInteractRecordNotify_TypeDefinitionIndex = 31515;

	class PasserByAddSignalInteractRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByAddSignalInteractRecordNotify_TypeDefinitionIndex)->GetStaticField(0x16BD8, 2);
		}
		::Proto::PasserBySignalInteractRecord* signalInteractRecord_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByAddSignalInteractRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByAddSignalInteractRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PasserBySignalInteractRecord* get_SignalInteractRecord()
		{
			return ((::Proto::PasserBySignalInteractRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_GET_SIGNALINTERACTRECORD_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PasserByAddSignalInteractRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByAddSignalInteractRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PasserByAddSignalInteractRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByAddSignalInteractRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::PasserByAddSignalInteractRecordNotify* CreateInstance()
		{
			return ((::Proto::PasserByAddSignalInteractRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PasserByAddSignalInteractRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByAddSignalInteractRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PasserByAddSignalInteractRecordNotify* Clone()
		{
			return ((::Proto::PasserByAddSignalInteractRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SignalInteractRecord(::Proto::PasserBySignalInteractRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySignalInteractRecord*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_SET_SIGNALINTERACTRECORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByAddSignalInteractRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByAddSignalInteractRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PasserByAddSignalInteractRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByAddSignalInteractRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYADDSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
