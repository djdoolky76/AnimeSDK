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
namespace Proto { class PasserBySignalInteractRecord; }
namespace System { class String; }

#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6997C80)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6998970)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6998200)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69987B0)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6998400)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6997F00)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6998690)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6997D60)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6997C90)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_GET_SIGNALINTERACTRECORDLIST_OFFSET UNITYSDK_OFFSET(0x69987A0)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6998840)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6998360)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6998620)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6997CD0)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6998560)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6997E80)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6997D20)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6998330)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69983D0)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6997AE0)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69986A0)
#define PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6997BD0)

namespace Proto
{
	inline static constexpr unsigned int PasserBySignalInteractRecordNotify_TypeDefinitionIndex = 32498;

	class PasserBySignalInteractRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserBySignalInteractRecordNotify_TypeDefinitionIndex)->GetStaticField(0x185F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PasserBySignalInteractRecord*>** StaticGet__repeated_signalInteractRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PasserBySignalInteractRecord*>**)Il2CppClass::FromTypeDefinitionIndex(PasserBySignalInteractRecordNotify_TypeDefinitionIndex)->GetStaticField(0x185F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserBySignalInteractRecord*>* signalInteractRecordList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserBySignalInteractRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySignalInteractRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PasserBySignalInteractRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserBySignalInteractRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PasserBySignalInteractRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySignalInteractRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PasserBySignalInteractRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySignalInteractRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PasserBySignalInteractRecordNotify* CreateInstance()
		{
			return ((::Proto::PasserBySignalInteractRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PasserBySignalInteractRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserBySignalInteractRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PasserBySignalInteractRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserBySignalInteractRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserBySignalInteractRecord*>* get_SignalInteractRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserBySignalInteractRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_GET_SIGNALINTERACTRECORDLIST_OFFSET))(this);
		}

		::Proto::PasserBySignalInteractRecordNotify* Clone()
		{
			return ((::Proto::PasserBySignalInteractRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYSIGNALINTERACTRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
