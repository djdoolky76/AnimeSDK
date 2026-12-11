#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LLMDecisionData_ArgOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TakePhoto; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LLMDECISIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x736C990)
#define PROTO_LLMDECISIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x736D430)
#define PROTO_LLMDECISIONDATA_CLEARARG_OFFSET UNITYSDK_OFFSET(0x736D1D0)
#define PROTO_LLMDECISIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x736DE30)
#define PROTO_LLMDECISIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x736D940)
#define PROTO_LLMDECISIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x736E250)
#define PROTO_LLMDECISIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x736DC60)
#define PROTO_LLMDECISIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x736D2F0)
#define PROTO_LLMDECISIONDATA_GET_ABILITYID_OFFSET UNITYSDK_OFFSET(0x736D2E0)
#define PROTO_LLMDECISIONDATA_GET_ARGCASE_OFFSET UNITYSDK_OFFSET(0x736D1A0)
#define PROTO_LLMDECISIONDATA_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x736DDD0)
#define PROTO_LLMDECISIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x736D7D0)
#define PROTO_LLMDECISIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x736D770)
#define PROTO_LLMDECISIONDATA_GET_ISSTOP_OFFSET UNITYSDK_OFFSET(0x736D160)
#define PROTO_LLMDECISIONDATA_GET_ISTEST_OFFSET UNITYSDK_OFFSET(0x736D210)
#define PROTO_LLMDECISIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x736D1E0)
#define PROTO_LLMDECISIONDATA_GET_REASON_OFFSET UNITYSDK_OFFSET(0x736D1B0)
#define PROTO_LLMDECISIONDATA_GET_STOPTIME_OFFSET UNITYSDK_OFFSET(0x736D2D0)
#define PROTO_LLMDECISIONDATA_GET_TAKEPHOTO_OFFSET UNITYSDK_OFFSET(0x736CB20)
#define PROTO_LLMDECISIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x736DA30)
#define PROTO_LLMDECISIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x736D300)
#define PROTO_LLMDECISIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x736D9B0)
#define PROTO_LLMDECISIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x736DDE0)
#define PROTO_LLMDECISIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x736DFA0)
#define PROTO_LLMDECISIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x736CB80)
#define PROTO_LLMDECISIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x736DDA0)
#define PROTO_LLMDECISIONDATA_SET_ABILITYID_OFFSET UNITYSDK_OFFSET(0x736D220)
#define PROTO_LLMDECISIONDATA_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x736D790)
#define PROTO_LLMDECISIONDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x736D1C0)
#define PROTO_LLMDECISIONDATA_SET_ISSTOP_OFFSET UNITYSDK_OFFSET(0x736D780)
#define PROTO_LLMDECISIONDATA_SET_ISTEST_OFFSET UNITYSDK_OFFSET(0x736C9A0)
#define PROTO_LLMDECISIONDATA_SET_REASON_OFFSET UNITYSDK_OFFSET(0x736D8F0)
#define PROTO_LLMDECISIONDATA_SET_STOPTIME_OFFSET UNITYSDK_OFFSET(0x736DA20)
#define PROTO_LLMDECISIONDATA_SET_TAKEPHOTO_OFFSET UNITYSDK_OFFSET(0x736C970)
#define PROTO_LLMDECISIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x736D170)
#define PROTO_LLMDECISIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x736D7A0)
#define PROTO_LLMDECISIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x736D230)
#define PROTO_LLMDECISIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x736CB00)
#define PROTO_LLMDECISIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x736C9B0)

namespace Proto
{
	inline static constexpr unsigned int LLMDecisionData_TypeDefinitionIndex = 27314;

	class LLMDecisionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMDecisionData_TypeDefinitionIndex)->GetStaticField(0x1D980, 2);
		}
		::System::Object* arg_; // 0x20
		::System::String* reason_; // 0x28
		::System::UInt32 abilityId_; // 0x30
		::System::Boolean isStop_; // 0x34
		::System::Boolean isTest_; // 0x35
		::System::Byte _padding0[0x2];
		::System::UInt64 decisionId_; // 0x38
		::Proto::LLMDecisionData_ArgOneofCase argCase_; // 0x40
		::System::UInt32 id_; // 0x44
		::System::UInt64 stopTime_; // 0x48

		::System::Void _ctor(::Proto::LLMDecisionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMDecisionData*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_TakePhoto(::Proto::TakePhoto* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhoto*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_SET_TAKEPHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsTest(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_SET_ISTEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsStop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_ISSTOP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::LLMDecisionData_ArgOneofCase get_ArgCase()
		{
			return ((::Proto::LLMDecisionData_ArgOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_ARGCASE_OFFSET))(this);
		}

		::System::String* get_Reason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_REASON_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearArg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_CLEARARG_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsTest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_ISTEST_OFFSET))(this);
		}

		::System::Void set_AbilityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_SET_ABILITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_StopTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_STOPTIME_OFFSET))(this);
		}

		::System::UInt32 get_AbilityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_ABILITYID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LLMDecisionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMDecisionData*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_ID_OFFSET))(this);
		}

		::System::Void set_IsStop(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_SET_ISSTOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Reason(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LLMDecisionData* Clone()
		{
			return ((::Proto::LLMDecisionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_StopTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_SET_STOPTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::LLMDecisionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMDecisionData*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LLMDecisionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMDecisionData*&))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_DECISIONID_OFFSET))(this);
		}

		::Proto::TakePhoto* get_TakePhoto()
		{
			return ((::Proto::TakePhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_GET_TAKEPHOTO_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMDecisionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMDecisionData*&))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::LLMDecisionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMDecisionData*))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::LLMDecisionData* CreateInstance()
		{
			return ((::Proto::LLMDecisionData*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
