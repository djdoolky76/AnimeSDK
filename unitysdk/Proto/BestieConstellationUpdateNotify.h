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
namespace Proto { class BestieConstellationInfo; }
namespace System { class String; }

#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6778170)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6778B40)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6778440)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x67785C0)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6778930)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6778380)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6778870)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_GET_ADDED_OFFSET UNITYSDK_OFFSET(0x6778920)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6777F50)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67788E0)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_GET_REMOVEDGUIDS_OFFSET UNITYSDK_OFFSET(0x6778160)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6778250)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6778180)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6778630)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6778A30)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6777E30)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6778070)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6778B00)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_SET_ADDED_OFFSET UNITYSDK_OFFSET(0x6778AF0)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67788B0)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6778880)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6778BE0)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6778A80)
#define PROTO_BESTIECONSTELLATIONUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6778750)

namespace Proto
{
	inline static constexpr unsigned int BestieConstellationUpdateNotify_TypeDefinitionIndex = 31509;

	class BestieConstellationUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieConstellationUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x16A20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_removedGuids_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(BestieConstellationUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x16A28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* removedGuids_; // 0x20
		::Proto::BestieConstellationInfo* added_; // 0x28

		::System::Void _ctor(::Proto::BestieConstellationUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_RemovedGuids()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_GET_REMOVEDGUIDS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BestieConstellationUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BestieConstellationUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BestieConstellationUpdateNotify* Clone()
		{
			return ((::Proto::BestieConstellationUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BestieConstellationUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieConstellationUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::BestieConstellationInfo* get_Added()
		{
			return ((::Proto::BestieConstellationInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_GET_ADDED_OFFSET))(this);
		}

		static ::Proto::BestieConstellationUpdateNotify* CreateInstance()
		{
			return ((::Proto::BestieConstellationUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Added(::Proto::BestieConstellationInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationInfo*))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_SET_ADDED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieConstellationUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieConstellationUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BestieConstellationUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieConstellationUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIECONSTELLATIONUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
