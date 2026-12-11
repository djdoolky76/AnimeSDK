#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TrackingInfo; }
namespace System { class String; }

#define PROTO_TRACKINGINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C99560)
#define PROTO_TRACKINGINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C99760)
#define PROTO_TRACKINGINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C99420)
#define PROTO_TRACKINGINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C995A0)
#define PROTO_TRACKINGINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C99830)
#define PROTO_TRACKINGINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C99010)
#define PROTO_TRACKINGINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C99820)
#define PROTO_TRACKINGINFONOTIFY_GET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x6C98F90)
#define PROTO_TRACKINGINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C98D00)
#define PROTO_TRACKINGINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C98C80)
#define PROTO_TRACKINGINFONOTIFY_GET_TRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x6C99210)
#define PROTO_TRACKINGINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C98E50)
#define PROTO_TRACKINGINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C98A80)
#define PROTO_TRACKINGINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C98FA0)
#define PROTO_TRACKINGINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C99220)
#define PROTO_TRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C99630)
#define PROTO_TRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C99270)
#define PROTO_TRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C98CC0)
#define PROTO_TRACKINGINFONOTIFY_SET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x6C99180)
#define PROTO_TRACKINGINFONOTIFY_SET_TRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x6C99410)
#define PROTO_TRACKINGINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C98E20)
#define PROTO_TRACKINGINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C99570)
#define PROTO_TRACKINGINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C98BB0)
#define PROTO_TRACKINGINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C991F0)
#define PROTO_TRACKINGINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C99190)

namespace Proto
{
	inline static constexpr unsigned int TrackingInfoNotify_TypeDefinitionIndex = 34091;

	class TrackingInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrackingInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1A680, 2);
		}
		::Proto::TrackingInfo* trackingInfo_; // 0x20
		::System::Int32 curTrackType_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TrackingInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TrackingInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_CurTrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_GET_CURTRACKTYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TrackingInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CurTrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_SET_CURTRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TrackingInfo* get_TrackingInfo()
		{
			return ((::Proto::TrackingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_GET_TRACKINGINFO_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TrackingInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrackingInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TrackingInfo(::Proto::TrackingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_SET_TRACKINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TrackingInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TrackingInfoNotify* Clone()
		{
			return ((::Proto::TrackingInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrackingInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrackingInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::TrackingInfoNotify* CreateInstance()
		{
			return ((::Proto::TrackingInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
