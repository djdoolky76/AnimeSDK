#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67427B0)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6742F90)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6742600)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6742C90)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6742E80)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6742560)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6742F30)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_GET_CONFIGHASH_OFFSET UNITYSDK_OFFSET(0x6742870)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67429E0)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6742830)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6743010)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6742B00)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6742690)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6742880)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6742C30)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67428D0)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6742F50)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_SET_CONFIGHASH_OFFSET UNITYSDK_OFFSET(0x6742F40)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6742530)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6742800)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6742DB0)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67427C0)
#define PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6742790)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterPlatformCfgChangedNotify_TypeDefinitionIndex = 31367;

	class ActivityCenterPlatformCfgChangedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterPlatformCfgChangedNotify_TypeDefinitionIndex)->GetStaticField(0x16998, 2);
		}
		::System::UInt32 configHash_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityCenterPlatformCfgChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterPlatformCfgChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterPlatformCfgChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterPlatformCfgChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivityCenterPlatformCfgChangedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterPlatformCfgChangedNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ConfigHash()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_GET_CONFIGHASH_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterPlatformCfgChangedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterPlatformCfgChangedNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ActivityCenterPlatformCfgChangedNotify* Clone()
		{
			return ((::Proto::ActivityCenterPlatformCfgChangedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::ActivityCenterPlatformCfgChangedNotify* CreateInstance()
		{
			return ((::Proto::ActivityCenterPlatformCfgChangedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivityCenterPlatformCfgChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterPlatformCfgChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConfigHash(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_SET_CONFIGHASH_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterPlatformCfgChangedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterPlatformCfgChangedNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERPLATFORMCFGCHANGEDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
