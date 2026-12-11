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
namespace Proto { class DeactivateStatescript; }
namespace System { class String; }

#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x75281F0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x75283E0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7528710)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7528D20)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7528200)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7528960)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x75288B0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x75284D0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_GET_DEACTIVATEDSCRIPTS_OFFSET UNITYSDK_OFFSET(0x7527FA0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75285F0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7528870)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7527E70)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7527DF0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75288F0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7528390)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x75284E0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7528DB0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75285B0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x7528BE0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x75288C0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x75281C0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7528BF0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x75280F0)
#define PROTO_DEACTIVATESTATESCRIPTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7527FB0)

namespace Proto
{
	inline static constexpr unsigned int DeactivateStatescriptsNotify_TypeDefinitionIndex = 37953;

	class DeactivateStatescriptsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeactivateStatescriptsNotify_TypeDefinitionIndex)->GetStaticField(0x17D50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DeactivateStatescript*>** StaticGet__repeated_deactivatedScripts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DeactivateStatescript*>**)Il2CppClass::FromTypeDefinitionIndex(DeactivateStatescriptsNotify_TypeDefinitionIndex)->GetStaticField(0x17D58, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeactivateStatescript*>* deactivatedScripts_; // 0x20
		::System::UInt32 authorityUid_; // 0x28

		::System::Void _ctor(::Proto::DeactivateStatescriptsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeactivateStatescriptsNotify*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::DeactivateStatescriptsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeactivateStatescriptsNotify*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeactivateStatescript*>* get_DeactivatedScripts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DeactivateStatescript*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_GET_DEACTIVATEDSCRIPTS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::DeactivateStatescriptsNotify* CreateInstance()
		{
			return ((::Proto::DeactivateStatescriptsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::DeactivateStatescriptsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeactivateStatescriptsNotify*&))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DeactivateStatescriptsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeactivateStatescriptsNotify*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DeactivateStatescriptsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeactivateStatescriptsNotify*&))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DeactivateStatescriptsNotify* Clone()
		{
			return ((::Proto::DeactivateStatescriptsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DeactivateStatescriptsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeactivateStatescriptsNotify*))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DEACTIVATESTATESCRIPTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
