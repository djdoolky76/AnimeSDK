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
namespace Proto { class ActivityAdvanceInfo; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E39990)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E39590)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E39330)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E39080)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E39230)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E39690)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E39030)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x7E39070)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E38E10)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x7E39680)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E399D0)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E39AD0)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E39850)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E39110)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E392E0)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E39A10)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E39470)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E38DD0)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x7E39980)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_SET_INFO_OFFSET UNITYSDK_OFFSET(0x7E38F30)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E39040)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E399A0)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E38F60)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E39180)
#define PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E38F40)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterAdvanceUpdateNotify_TypeDefinitionIndex = 39506;

	class ActivityCenterAdvanceUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterAdvanceUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1C470, 2);
		}
		::Proto::ActivityAdvanceInfo* info_; // 0x20
		::Proto::ActivityChangeType changeType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityCenterAdvanceUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAdvanceUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Info(::Proto::ActivityAdvanceInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityAdvanceInfo*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ActivityCenterAdvanceUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterAdvanceUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::ActivityChangeType get_ChangeType()
		{
			return ((::Proto::ActivityChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::Proto::ActivityCenterAdvanceUpdateNotify* Clone()
		{
			return ((::Proto::ActivityCenterAdvanceUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::ActivityCenterAdvanceUpdateNotify* CreateInstance()
		{
			return ((::Proto::ActivityCenterAdvanceUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivityAdvanceInfo* get_Info()
		{
			return ((::Proto::ActivityAdvanceInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_GET_INFO_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterAdvanceUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAdvanceUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ActivityCenterAdvanceUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAdvanceUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ChangeType(::Proto::ActivityChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityChangeType))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterAdvanceUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterAdvanceUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ActivityCenterAdvanceUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterAdvanceUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERADVANCEUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
