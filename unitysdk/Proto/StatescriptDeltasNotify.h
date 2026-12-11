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
namespace Proto { class StatescriptDelta; }
namespace System { class String; }

#define PROTO_STATESCRIPTDELTASNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6369660)
#define PROTO_STATESCRIPTDELTASNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63683D0)
#define PROTO_STATESCRIPTDELTASNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63691B0)
#define PROTO_STATESCRIPTDELTASNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6369470)
#define PROTO_STATESCRIPTDELTASNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6368600)
#define PROTO_STATESCRIPTDELTASNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6368A20)
#define PROTO_STATESCRIPTDELTASNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63691A0)
#define PROTO_STATESCRIPTDELTASNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x63688B0)
#define PROTO_STATESCRIPTDELTASNOTIFY_GET_DELTAS_OFFSET UNITYSDK_OFFSET(0x63696A0)
#define PROTO_STATESCRIPTDELTASNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6369540)
#define PROTO_STATESCRIPTDELTASNOTIFY_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x6369040)
#define PROTO_STATESCRIPTDELTASNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6369000)
#define PROTO_STATESCRIPTDELTASNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6369310)
#define PROTO_STATESCRIPTDELTASNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6368580)
#define PROTO_STATESCRIPTDELTASNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63689B0)
#define PROTO_STATESCRIPTDELTASNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6368790)
#define PROTO_STATESCRIPTDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63688C0)
#define PROTO_STATESCRIPTDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6368DE0)
#define PROTO_STATESCRIPTDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6369500)
#define PROTO_STATESCRIPTDELTASNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x63696C0)
#define PROTO_STATESCRIPTDELTASNOTIFY_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x63696B0)
#define PROTO_STATESCRIPTDELTASNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6369440)
#define PROTO_STATESCRIPTDELTASNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6369670)
#define PROTO_STATESCRIPTDELTASNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6368CB0)
#define PROTO_STATESCRIPTDELTASNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63687E0)
#define PROTO_STATESCRIPTDELTASNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6369050)

namespace Proto
{
	inline static constexpr unsigned int StatescriptDeltasNotify_TypeDefinitionIndex = 29165;

	class StatescriptDeltasNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::StatescriptDelta*>** StaticGet__repeated_deltas_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StatescriptDelta*>**)Il2CppClass::FromTypeDefinitionIndex(StatescriptDeltasNotify_TypeDefinitionIndex)->GetStaticField(0x12F70, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StatescriptDeltasNotify_TypeDefinitionIndex)->GetStaticField(0x12F78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StatescriptDelta*>* deltas_; // 0x20
		::System::UInt64 messageID_; // 0x28
		::System::UInt32 authorityUid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StatescriptDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StatescriptDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StatescriptDeltasNotify* CreateInstance()
		{
			return ((::Proto::StatescriptDeltasNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StatescriptDeltasNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StatescriptDeltasNotify*&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StatescriptDeltasNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptDeltasNotify*&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_MessageID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_GET_MESSAGEID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StatescriptDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StatescriptDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::StatescriptDeltasNotify* Clone()
		{
			return ((::Proto::StatescriptDeltasNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StatescriptDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StatescriptDelta*>* get_Deltas()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StatescriptDelta*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_GET_DELTAS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_MessageID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_SET_MESSAGEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTASNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
