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
namespace System { class String; }

#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6A990)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C6A420)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C6A0E0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C6A9B0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C6A7A0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C6A320)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C6A630)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C69FC0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x7C6AAC0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_MEMBERGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7C6A9A0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_NEWLEADERGUID_OFFSET UNITYSDK_OFFSET(0x7C6AD90)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C6ACF0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C6AD30)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6A640)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C6A1B0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C6A8A0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6ADA0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6AAE0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C69F80)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x7C6AAD0)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_SET_NEWLEADERGUID_OFFSET UNITYSDK_OFFSET(0x7C6AD80)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C6A770)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C6A960)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C6AE90)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C6AA20)
#define PROTO_TRAINGAMETRANSFERLEADERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C6A8F0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameTransferLeaderNotify_TypeDefinitionIndex = 38499;

	class TrainGameTransferLeaderNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_memberGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameTransferLeaderNotify_TypeDefinitionIndex)->GetStaticField(0x17990, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameTransferLeaderNotify_TypeDefinitionIndex)->GetStaticField(0x17998, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* memberGuidList_; // 0x20
		::System::UInt64 leaderGuid_; // 0x28
		::System::UInt64 newLeaderGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TrainGameTransferLeaderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameTransferLeaderNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TrainGameTransferLeaderNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameTransferLeaderNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrainGameTransferLeaderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameTransferLeaderNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TrainGameTransferLeaderNotify* CreateInstance()
		{
			return ((::Proto::TrainGameTransferLeaderNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_MemberGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_MEMBERGUIDLIST_OFFSET))(this);
		}

		::Proto::TrainGameTransferLeaderNotify* Clone()
		{
			return ((::Proto::TrainGameTransferLeaderNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_LEADERGUID_OFFSET))(this);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameTransferLeaderNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameTransferLeaderNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::TrainGameTransferLeaderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameTransferLeaderNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NewLeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_SET_NEWLEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_NewLeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_GET_NEWLEADERGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameTransferLeaderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameTransferLeaderNotify*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMETRANSFERLEADERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
