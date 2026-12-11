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

#define PROTO_ACTIVITYTIMERANGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F9EA60)
#define PROTO_ACTIVITYTIMERANGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F9E5C0)
#define PROTO_ACTIVITYTIMERANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F9E510)
#define PROTO_ACTIVITYTIMERANGE_CLONE_OFFSET UNITYSDK_OFFSET(0x7F9E5E0)
#define PROTO_ACTIVITYTIMERANGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9E060)
#define PROTO_ACTIVITYTIMERANGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F9E460)
#define PROTO_ACTIVITYTIMERANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F9E340)
#define PROTO_ACTIVITYTIMERANGE_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x7F9E8C0)
#define PROTO_ACTIVITYTIMERANGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9DF50)
#define PROTO_ACTIVITYTIMERANGE_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x7F9E180)
#define PROTO_ACTIVITYTIMERANGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F9E9F0)
#define PROTO_ACTIVITYTIMERANGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F9E760)
#define PROTO_ACTIVITYTIMERANGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9E5A0)
#define PROTO_ACTIVITYTIMERANGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F9E350)
#define PROTO_ACTIVITYTIMERANGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9E110)
#define PROTO_ACTIVITYTIMERANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9E190)
#define PROTO_ACTIVITYTIMERANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F9E8D0)
#define PROTO_ACTIVITYTIMERANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9DF10)
#define PROTO_ACTIVITYTIMERANGE_SET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x7F9E330)
#define PROTO_ACTIVITYTIMERANGE_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x7F9DF00)
#define PROTO_ACTIVITYTIMERANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F9E890)
#define PROTO_ACTIVITYTIMERANGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F9EA30)
#define PROTO_ACTIVITYTIMERANGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F9E260)
#define PROTO_ACTIVITYTIMERANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F9E710)
#define PROTO_ACTIVITYTIMERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x7F9E160)

namespace Proto
{
	inline static constexpr unsigned int ActivityTimeRange_TypeDefinitionIndex = 40071;

	class ActivityTimeRange : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityTimeRange_TypeDefinitionIndex)->GetStaticField(0x1C540, 2);
		}
		::System::Int64 endTime_; // 0x20
		::System::Int64 beginTime_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityTimeRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTimeRange*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_SET_ENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ActivityTimeRange* CreateInstance()
		{
			return ((::Proto::ActivityTimeRange*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_CREATEINSTANCE_OFFSET))();
		}

		::System::Int64 get_EndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_GET_ENDTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BeginTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_SET_BEGINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ActivityTimeRange* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityTimeRange*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ActivityTimeRange*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTimeRange*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityTimeRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTimeRange*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ActivityTimeRange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTimeRange*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivityTimeRange* Clone()
		{
			return ((::Proto::ActivityTimeRange*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_BeginTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_GET_BEGINTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityTimeRange*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityTimeRange*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYTIMERANGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
