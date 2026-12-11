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

#define PROTO_LANTERNDAILYOPENSTATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73218E0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7321840)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7321D30)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7321EA0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7321DD0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7321C60)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7321E90)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x7322450)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x7321A10)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73218F0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x7321E80)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x7321A60)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7321A20)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7322460)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7321AB0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7321B30)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73217F0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7321FA0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73221D0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7321A70)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x7321B00)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_SET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x7321AF0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x73220B0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x73220F0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73220C0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7322590)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7322100)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7321F40)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7321B10)

namespace Proto
{
	inline static constexpr unsigned int LanternDailyOpenStateNotify_TypeDefinitionIndex = 27170;

	class LanternDailyOpenStateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LanternDailyOpenStateNotify_TypeDefinitionIndex)->GetStaticField(0x1D640, 2);
		}
		::System::Int64 beginTime_; // 0x20
		::System::UInt32 activityId_; // 0x28
		::System::Boolean isOpen_; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int64 endTime_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LanternDailyOpenStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternDailyOpenStateNotify*))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LanternDailyOpenStateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LanternDailyOpenStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int64 get_BeginTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_BEGINTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_ISOPEN_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LanternDailyOpenStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternDailyOpenStateNotify*))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BeginTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_SET_BEGINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::LanternDailyOpenStateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternDailyOpenStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::LanternDailyOpenStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternDailyOpenStateNotify*))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::LanternDailyOpenStateNotify* CreateInstance()
		{
			return ((::Proto::LanternDailyOpenStateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int64 get_EndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_ENDTIME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LanternDailyOpenStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanternDailyOpenStateNotify*))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LanternDailyOpenStateNotify* Clone()
		{
			return ((::Proto::LanternDailyOpenStateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_SET_ENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
