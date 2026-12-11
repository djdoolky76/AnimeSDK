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

#define PROTO_SETFURNITUREALARMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CC4D40)
#define PROTO_SETFURNITUREALARMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CC4B80)
#define PROTO_SETFURNITUREALARMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CC4EC0)
#define PROTO_SETFURNITUREALARMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CC5540)
#define PROTO_SETFURNITUREALARMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CC5430)
#define PROTO_SETFURNITUREALARMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CC4F70)
#define PROTO_SETFURNITUREALARMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CC4D50)
#define PROTO_SETFURNITUREALARMREQ_GET_ALARMTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7CC4B70)
#define PROTO_SETFURNITUREALARMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CC4DA0)
#define PROTO_SETFURNITUREALARMREQ_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x7CC4F60)
#define PROTO_SETFURNITUREALARMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CC54E0)
#define PROTO_SETFURNITUREALARMREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7CC5350)
#define PROTO_SETFURNITUREALARMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CC5320)
#define PROTO_SETFURNITUREALARMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CC50B0)
#define PROTO_SETFURNITUREALARMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CC55E0)
#define PROTO_SETFURNITUREALARMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CC5060)
#define PROTO_SETFURNITUREALARMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CC5360)
#define PROTO_SETFURNITUREALARMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CC4940)
#define PROTO_SETFURNITUREALARMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CC4D60)
#define PROTO_SETFURNITUREALARMREQ_SET_ALARMTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7CC5520)
#define PROTO_SETFURNITUREALARMREQ_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x7CC4F50)
#define PROTO_SETFURNITUREALARMREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7CC5530)
#define PROTO_SETFURNITUREALARMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CC5030)
#define PROTO_SETFURNITUREALARMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CC5400)
#define PROTO_SETFURNITUREALARMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CC51E0)
#define PROTO_SETFURNITUREALARMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CC52D0)
#define PROTO_SETFURNITUREALARMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CC52B0)

namespace Proto
{
	inline static constexpr unsigned int SetFurnitureAlarmReq_TypeDefinitionIndex = 38641;

	class SetFurnitureAlarmReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetFurnitureAlarmReq_TypeDefinitionIndex)->GetStaticField(0x1B2D0, 2);
		}
		::System::Boolean isEnabled_; // 0x20
		::System::Byte _padding0[0x7];
		::System::UInt64 targetGuid_; // 0x28
		::System::UInt64 alarmTimestamp_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetFurnitureAlarmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetFurnitureAlarmReq*))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_AlarmTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_GET_ALARMTIMESTAMP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SetFurnitureAlarmReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetFurnitureAlarmReq*))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_SET_ISENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_GET_ISENABLED_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetFurnitureAlarmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetFurnitureAlarmReq*))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetFurnitureAlarmReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetFurnitureAlarmReq*&))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SetFurnitureAlarmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetFurnitureAlarmReq*))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_GET_TARGETGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetFurnitureAlarmReq* CreateInstance()
		{
			return ((::Proto::SetFurnitureAlarmReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_AlarmTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_SET_ALARMTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SetFurnitureAlarmReq* Clone()
		{
			return ((::Proto::SetFurnitureAlarmReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetFurnitureAlarmReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetFurnitureAlarmReq*&))((::PBYTE)hIl2Cpp + PROTO_SETFURNITUREALARMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
