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

#define PROTO_ENTITYALARMINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74A1E10)
#define PROTO_ENTITYALARMINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74A1B40)
#define PROTO_ENTITYALARMINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74A1A90)
#define PROTO_ENTITYALARMINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74A1F50)
#define PROTO_ENTITYALARMINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A2080)
#define PROTO_ENTITYALARMINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74A22F0)
#define PROTO_ENTITYALARMINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A2530)
#define PROTO_ENTITYALARMINFO_GET_ALARMTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x74A2260)
#define PROTO_ENTITYALARMINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A23B0)
#define PROTO_ENTITYALARMINFO_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x74A23A0)
#define PROTO_ENTITYALARMINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74A2110)
#define PROTO_ENTITYALARMINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74A1E20)
#define PROTO_ENTITYALARMINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A1B20)
#define PROTO_ENTITYALARMINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74A1FC0)
#define PROTO_ENTITYALARMINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A1C50)
#define PROTO_ENTITYALARMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A2270)
#define PROTO_ENTITYALARMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74A1CA0)
#define PROTO_ENTITYALARMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A2500)
#define PROTO_ENTITYALARMINFO_SET_ALARMTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x74A2210)
#define PROTO_ENTITYALARMINFO_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x74A2250)
#define PROTO_ENTITYALARMINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74A2220)
#define PROTO_ENTITYALARMINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74A24D0)
#define PROTO_ENTITYALARMINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A2140)
#define PROTO_ENTITYALARMINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74A2030)
#define PROTO_ENTITYALARMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74A1C30)

namespace Proto
{
	inline static constexpr unsigned int EntityAlarmInfo_TypeDefinitionIndex = 37661;

	class EntityAlarmInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityAlarmInfo_TypeDefinitionIndex)->GetStaticField(0x1A208, 2);
		}
		::System::UInt64 alarmTimestamp_; // 0x20
		::System::Boolean isEnabled_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityAlarmInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityAlarmInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::EntityAlarmInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityAlarmInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityAlarmInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityAlarmInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::EntityAlarmInfo* Clone()
		{
			return ((::Proto::EntityAlarmInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_CLONE_OFFSET))(this);
		}

		static ::Proto::EntityAlarmInfo* CreateInstance()
		{
			return ((::Proto::EntityAlarmInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_AlarmTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_SET_ALARMTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_SET_ISENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_AlarmTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_GET_ALARMTIMESTAMP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::EntityAlarmInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityAlarmInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_GET_ISENABLED_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityAlarmInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityAlarmInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityAlarmInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityAlarmInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYALARMINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
