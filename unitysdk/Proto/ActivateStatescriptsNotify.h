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
namespace Proto { class ActivateStatescript; }
namespace System { class String; }

#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81AD460)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81AD0E0)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81ACCC0)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x81AD470)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81AD2A0)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81ACA30)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81AC7F0)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_ACTIVATEDSCRIPTS_OFFSET UNITYSDK_OFFSET(0x81AD510)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x81AD870)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_CLIENTUID_OFFSET UNITYSDK_OFFSET(0x81AD880)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81ACF80)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81ACE20)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81AC930)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81AC800)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81AC9C0)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81AC570)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81ACE90)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81AD520)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81AD0A0)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x81AC7E0)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_SET_CLIENTUID_OFFSET UNITYSDK_OFFSET(0x81AD500)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81ACE60)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81AD430)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81AD740)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81AC710)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81AC5C0)

namespace Proto
{
	inline static constexpr unsigned int ActivateStatescriptsNotify_TypeDefinitionIndex = 28082;

	class ActivateStatescriptsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ActivateStatescript*>** StaticGet__repeated_activatedScripts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ActivateStatescript*>**)Il2CppClass::FromTypeDefinitionIndex(ActivateStatescriptsNotify_TypeDefinitionIndex)->GetStaticField(0x17C38, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivateStatescriptsNotify_TypeDefinitionIndex)->GetStaticField(0x17C40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivateStatescript*>* activatedScripts_; // 0x20
		::System::UInt64 clientUid_; // 0x28
		::System::UInt32 authorityUid_; // 0x30

		::System::Void _ctor(::Proto::ActivateStatescriptsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivateStatescriptsNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivateStatescriptsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivateStatescriptsNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ActivateStatescriptsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivateStatescriptsNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ActivateStatescriptsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivateStatescriptsNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivateStatescriptsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivateStatescriptsNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ActivateStatescriptsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivateStatescriptsNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ActivateStatescriptsNotify* CreateInstance()
		{
			return ((::Proto::ActivateStatescriptsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivateStatescriptsNotify* Clone()
		{
			return ((::Proto::ActivateStatescriptsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_ClientUid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_SET_CLIENTUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivateStatescript*>* get_ActivatedScripts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivateStatescript*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_ACTIVATEDSCRIPTS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::UInt64 get_ClientUid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY_GET_CLIENTUID_OFFSET))(this);
		}
	};
}
