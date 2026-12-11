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

#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A055D0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A05D60)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A05280)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A05960)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A05DF0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A056F0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A05FD0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_GET_ACTIVITYIDS_OFFSET UNITYSDK_OFFSET(0x6A05D50)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A05480)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_GET_DISABLED_OFFSET UNITYSDK_OFFSET(0x6A05430)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A05F40)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A05F80)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A05B30)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A05830)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A05AE0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A055E0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A058A0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A05440)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A05930)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A055A0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A05C60)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A059F0)
#define PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A05380)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterWindowExistedAllDataNotify_TypeDefinitionIndex = 32798;

	class ActivityCenterWindowExistedAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_activityIds_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterWindowExistedAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x18688, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Boolean>** StaticGet__repeated_disabled_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterWindowExistedAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x18690, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterWindowExistedAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x18698, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* activityIds_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>* disabled_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityCenterWindowExistedAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterWindowExistedAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>* get_Disabled()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_GET_DISABLED_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterWindowExistedAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterWindowExistedAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivityCenterWindowExistedAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterWindowExistedAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::ActivityCenterWindowExistedAllDataNotify* Clone()
		{
			return ((::Proto::ActivityCenterWindowExistedAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterWindowExistedAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterWindowExistedAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ActivityIds()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_GET_ACTIVITYIDS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityCenterWindowExistedAllDataNotify* CreateInstance()
		{
			return ((::Proto::ActivityCenterWindowExistedAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterWindowExistedAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterWindowExistedAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ActivityCenterWindowExistedAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterWindowExistedAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERWINDOWEXISTEDALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
