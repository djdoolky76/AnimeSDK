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
namespace Proto { class AddBlackboard; }
namespace System { class String; }

#define PROTO_ADDBLACKBOARDSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x822D280)
#define PROTO_ADDBLACKBOARDSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x822DCF0)
#define PROTO_ADDBLACKBOARDSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x822D120)
#define PROTO_ADDBLACKBOARDSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x822CED0)
#define PROTO_ADDBLACKBOARDSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x822D510)
#define PROTO_ADDBLACKBOARDSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x822D320)
#define PROTO_ADDBLACKBOARDSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x822D870)
#define PROTO_ADDBLACKBOARDSNOTIFY_GET_ADDEDBLACKBOARDS_OFFSET UNITYSDK_OFFSET(0x822D970)
#define PROTO_ADDBLACKBOARDSNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x822DAB0)
#define PROTO_ADDBLACKBOARDSNOTIFY_GET_CLIENTUID_OFFSET UNITYSDK_OFFSET(0x822DFE0)
#define PROTO_ADDBLACKBOARDSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x822CDB0)
#define PROTO_ADDBLACKBOARDSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x822D770)
#define PROTO_ADDBLACKBOARDSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x822D980)
#define PROTO_ADDBLACKBOARDSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x822D7E0)
#define PROTO_ADDBLACKBOARDSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x822CF60)
#define PROTO_ADDBLACKBOARDSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x822D2C0)
#define PROTO_ADDBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x822D880)
#define PROTO_ADDBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x822DAC0)
#define PROTO_ADDBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x822CD70)
#define PROTO_ADDBLACKBOARDSNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x822D310)
#define PROTO_ADDBLACKBOARDSNOTIFY_SET_CLIENTUID_OFFSET UNITYSDK_OFFSET(0x822DCE0)
#define PROTO_ADDBLACKBOARDSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x822D290)
#define PROTO_ADDBLACKBOARDSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x822D7B0)
#define PROTO_ADDBLACKBOARDSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x822DEB0)
#define PROTO_ADDBLACKBOARDSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x822CFD0)
#define PROTO_ADDBLACKBOARDSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x822D6A0)

namespace Proto
{
	inline static constexpr unsigned int AddBlackboardsNotify_TypeDefinitionIndex = 28386;

	class AddBlackboardsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddBlackboardsNotify_TypeDefinitionIndex)->GetStaticField(0x17C50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AddBlackboard*>** StaticGet__repeated_addedBlackboards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AddBlackboard*>**)Il2CppClass::FromTypeDefinitionIndex(AddBlackboardsNotify_TypeDefinitionIndex)->GetStaticField(0x17C58, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AddBlackboard*>* addedBlackboards_; // 0x20
		::System::UInt32 authorityUid_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 clientUid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AddBlackboardsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBlackboardsNotify*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AddBlackboardsNotify* Clone()
		{
			return ((::Proto::AddBlackboardsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AddBlackboardsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddBlackboardsNotify*&))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AddBlackboardsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBlackboardsNotify*&))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::AddBlackboardsNotify* CreateInstance()
		{
			return ((::Proto::AddBlackboardsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::AddBlackboardsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBlackboardsNotify*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AddBlackboardsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddBlackboardsNotify*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AddBlackboard*>* get_AddedBlackboards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AddBlackboard*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_GET_ADDEDBLACKBOARDS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AddBlackboardsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddBlackboardsNotify*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ClientUid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_SET_CLIENTUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_ClientUid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDBLACKBOARDSNOTIFY_GET_CLIENTUID_OFFSET))(this);
		}
	};
}
