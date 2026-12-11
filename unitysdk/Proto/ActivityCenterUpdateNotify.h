#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ActivityChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityInfo; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66476D0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6647560)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6647970)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66476E0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6647AB0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6647CD0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6647490)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6647480)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6647220)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x6647660)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6647930)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66478B0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6647340)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6647770)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6647B60)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66474A0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6647BB0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66471E0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6647470)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_SET_INFO_OFFSET UNITYSDK_OFFSET(0x6647650)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6647670)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66476A0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6647E90)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66477E0)
#define PROTO_ACTIVITYCENTERUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6647890)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterUpdateNotify_TypeDefinitionIndex = 30813;

	class ActivityCenterUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x158C0, 2);
		}
		::Proto::ActivityInfo* info_; // 0x20
		::Proto::ActivityChangeType changeType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityCenterUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ChangeType(::Proto::ActivityChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityChangeType))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityChangeType get_ChangeType()
		{
			return ((::Proto::ActivityChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Info(::Proto::ActivityInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ActivityInfo* get_Info()
		{
			return ((::Proto::ActivityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_GET_INFO_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivityCenterUpdateNotify* Clone()
		{
			return ((::Proto::ActivityCenterUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityCenterUpdateNotify* CreateInstance()
		{
			return ((::Proto::ActivityCenterUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ActivityCenterUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
