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
namespace Proto { class ActivityInfo; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80B9930)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80B9CC0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x80B9090)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x80B9EB0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B96C0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80B91F0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B9BF0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B8F70)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_GET_LIST_OFFSET UNITYSDK_OFFSET(0x80B9CB0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80B9C70)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_GET_PLATFORMCFGHASH_OFFSET UNITYSDK_OFFSET(0x80B9BE0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80B9940)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B8E00)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80B9C00)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B9820)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B9DE0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80B9570)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B8F30)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_SET_PLATFORMCFGHASH_OFFSET UNITYSDK_OFFSET(0x80B9920)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80B91C0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x80B9DB0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x80B9AD0)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80B9870)
#define PROTO_ACTIVITYCENTERALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x80B99C0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterAllDataNotify_TypeDefinitionIndex = 40666;

	class ActivityCenterAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ActivityInfo*>** StaticGet__repeated_list_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ActivityInfo*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C478, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1C480, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityInfo*>* list_; // 0x20
		::System::UInt32 platformCfgHash_; // 0x28

		::System::Void _ctor(::Proto::ActivityCenterAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityCenterAllDataNotify* CreateInstance()
		{
			return ((::Proto::ActivityCenterAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PlatformCfgHash(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_SET_PLATFORMCFGHASH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PlatformCfgHash()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_GET_PLATFORMCFGHASH_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivityCenterAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityInfo*>* get_List()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ActivityInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_GET_LIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ActivityCenterAllDataNotify* Clone()
		{
			return ((::Proto::ActivityCenterAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERALLDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}
