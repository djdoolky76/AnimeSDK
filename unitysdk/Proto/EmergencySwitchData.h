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

#define PROTO_EMERGENCYSWITCHDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x665DE00)
#define PROTO_EMERGENCYSWITCHDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x665DCD0)
#define PROTO_EMERGENCYSWITCHDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x665D8C0)
#define PROTO_EMERGENCYSWITCHDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x665D2C0)
#define PROTO_EMERGENCYSWITCHDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x665D6F0)
#define PROTO_EMERGENCYSWITCHDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x665D7F0)
#define PROTO_EMERGENCYSWITCHDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x665DE10)
#define PROTO_EMERGENCYSWITCHDATA_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x665DCC0)
#define PROTO_EMERGENCYSWITCHDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x665D5E0)
#define PROTO_EMERGENCYSWITCHDATA_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x665E050)
#define PROTO_EMERGENCYSWITCHDATA_GET_JSONPARAMS_OFFSET UNITYSDK_OFFSET(0x665D7E0)
#define PROTO_EMERGENCYSWITCHDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x665E060)
#define PROTO_EMERGENCYSWITCHDATA_GET_SWITCHID_OFFSET UNITYSDK_OFFSET(0x665E040)
#define PROTO_EMERGENCYSWITCHDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x665DC20)
#define PROTO_EMERGENCYSWITCHDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x665D480)
#define PROTO_EMERGENCYSWITCHDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x665D350)
#define PROTO_EMERGENCYSWITCHDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x665D790)
#define PROTO_EMERGENCYSWITCHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x665DE20)
#define PROTO_EMERGENCYSWITCHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x665D960)
#define PROTO_EMERGENCYSWITCHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x665D5B0)
#define PROTO_EMERGENCYSWITCHDATA_SET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0x665E090)
#define PROTO_EMERGENCYSWITCHDATA_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x665DDB0)
#define PROTO_EMERGENCYSWITCHDATA_SET_JSONPARAMS_OFFSET UNITYSDK_OFFSET(0x665DC70)
#define PROTO_EMERGENCYSWITCHDATA_SET_SWITCHID_OFFSET UNITYSDK_OFFSET(0x665DDC0)
#define PROTO_EMERGENCYSWITCHDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x665DF70)
#define PROTO_EMERGENCYSWITCHDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x665DDD0)
#define PROTO_EMERGENCYSWITCHDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x665DFA0)
#define PROTO_EMERGENCYSWITCHDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x665D2A0)
#define PROTO_EMERGENCYSWITCHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x665D230)

namespace Proto
{
	inline static constexpr unsigned int EmergencySwitchData_TypeDefinitionIndex = 30871;

	class EmergencySwitchData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EmergencySwitchData_TypeDefinitionIndex)->GetStaticField(0x13440, 2);
		}
		::System::String* jsonParams_; // 0x20
		::System::Int64 endTime_; // 0x28
		::System::UInt32 switchId_; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 beginTime_; // 0x38

		::System::Void _ctor(::Proto::EmergencySwitchData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchData*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA__CTOR_1_OFFSET))(this);
		}

		::Proto::EmergencySwitchData* Clone()
		{
			return ((::Proto::EmergencySwitchData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::EmergencySwitchData* CreateInstance()
		{
			return ((::Proto::EmergencySwitchData*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_JsonParams()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_GET_JSONPARAMS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EmergencySwitchData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchData*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::EmergencySwitchData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchData*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_BeginTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_GET_BEGINTIME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_EndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_SET_ENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SwitchId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_SET_SWITCHID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EmergencySwitchData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EmergencySwitchData*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EmergencySwitchData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EmergencySwitchData*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EmergencySwitchData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmergencySwitchData*&))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_JsonParams(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_SET_JSONPARAMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SwitchId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_GET_SWITCHID_OFFSET))(this);
		}

		::System::Int64 get_EndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_GET_ENDTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_BeginTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_EMERGENCYSWITCHDATA_SET_BEGINTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
