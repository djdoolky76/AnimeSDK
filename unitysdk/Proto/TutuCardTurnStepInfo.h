#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TutuCardTurnStepType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TutuCardPlayEvent; }
namespace System { class String; }

#define PROTO_TUTUCARDTURNSTEPINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73D1D40)
#define PROTO_TUTUCARDTURNSTEPINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73D1270)
#define PROTO_TUTUCARDTURNSTEPINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x73D1100)
#define PROTO_TUTUCARDTURNSTEPINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x73D19D0)
#define PROTO_TUTUCARDTURNSTEPINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D1D50)
#define PROTO_TUTUCARDTURNSTEPINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73D0EF0)
#define PROTO_TUTUCARDTURNSTEPINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x73D20B0)
#define PROTO_TUTUCARDTURNSTEPINFO_GET_ALLOWCLIENTINPUT_OFFSET UNITYSDK_OFFSET(0x73D20A0)
#define PROTO_TUTUCARDTURNSTEPINFO_GET_COUNTDOWNMS_OFFSET UNITYSDK_OFFSET(0x73D1250)
#define PROTO_TUTUCARDTURNSTEPINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D1B90)
#define PROTO_TUTUCARDTURNSTEPINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73D1CF0)
#define PROTO_TUTUCARDTURNSTEPINFO_GET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x73D1260)
#define PROTO_TUTUCARDTURNSTEPINFO_GET_STEPCOUNT_OFFSET UNITYSDK_OFFSET(0x73D1B40)
#define PROTO_TUTUCARDTURNSTEPINFO_GET_STEPINDEX_OFFSET UNITYSDK_OFFSET(0x73D1D30)
#define PROTO_TUTUCARDTURNSTEPINFO_GET_STEPTYPE_OFFSET UNITYSDK_OFFSET(0x73D0D70)
#define PROTO_TUTUCARDTURNSTEPINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73D1E00)
#define PROTO_TUTUCARDTURNSTEPINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D0DC0)
#define PROTO_TUTUCARDTURNSTEPINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73D1900)
#define PROTO_TUTUCARDTURNSTEPINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D1980)
#define PROTO_TUTUCARDTURNSTEPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D1F30)
#define PROTO_TUTUCARDTURNSTEPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73D1500)
#define PROTO_TUTUCARDTURNSTEPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D1B50)
#define PROTO_TUTUCARDTURNSTEPINFO_SET_ALLOWCLIENTINPUT_OFFSET UNITYSDK_OFFSET(0x73D1240)
#define PROTO_TUTUCARDTURNSTEPINFO_SET_COUNTDOWNMS_OFFSET UNITYSDK_OFFSET(0x73D0D80)
#define PROTO_TUTUCARDTURNSTEPINFO_SET_PAYLOAD_OFFSET UNITYSDK_OFFSET(0x73D21C0)
#define PROTO_TUTUCARDTURNSTEPINFO_SET_STEPCOUNT_OFFSET UNITYSDK_OFFSET(0x73D1970)
#define PROTO_TUTUCARDTURNSTEPINFO_SET_STEPINDEX_OFFSET UNITYSDK_OFFSET(0x73D1CB0)
#define PROTO_TUTUCARDTURNSTEPINFO_SET_STEPTYPE_OFFSET UNITYSDK_OFFSET(0x73D1CE0)
#define PROTO_TUTUCARDTURNSTEPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73D0D90)
#define PROTO_TUTUCARDTURNSTEPINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x73D20C0)
#define PROTO_TUTUCARDTURNSTEPINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x73D20F0)
#define PROTO_TUTUCARDTURNSTEPINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73D1CC0)
#define PROTO_TUTUCARDTURNSTEPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x73D1A60)

namespace Proto
{
	inline static constexpr unsigned int TutuCardTurnStepInfo_TypeDefinitionIndex = 37233;

	class TutuCardTurnStepInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardTurnStepInfo_TypeDefinitionIndex)->GetStaticField(0x1AAA0, 2);
		}
		::Proto::TutuCardPlayEvent* payload_; // 0x20
		::System::UInt32 stepCount_; // 0x28
		::System::UInt32 stepIndex_; // 0x2C
		::System::UInt32 countdownMs_; // 0x30
		::System::Boolean allowClientInput_; // 0x34
		::System::Byte _padding0[0x3];
		::Proto::TutuCardTurnStepType stepType_; // 0x38

		::System::Void _ctor(::Proto::TutuCardTurnStepInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardTurnStepInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO__CCTOR_OFFSET))();
		}

		::Proto::TutuCardTurnStepType get_StepType()
		{
			return ((::Proto::TutuCardTurnStepType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_GET_STEPTYPE_OFFSET))(this);
		}

		::System::Void set_CountdownMs(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_SET_COUNTDOWNMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TutuCardTurnStepInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardTurnStepInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardTurnStepInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardTurnStepInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AllowClientInput(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_SET_ALLOWCLIENTINPUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CountdownMs()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_GET_COUNTDOWNMS_OFFSET))(this);
		}

		::Proto::TutuCardPlayEvent* get_Payload()
		{
			return ((::Proto::TutuCardPlayEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_GET_PAYLOAD_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TutuCardTurnStepInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardTurnStepInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_StepCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_SET_STEPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardTurnStepInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardTurnStepInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::TutuCardTurnStepInfo* Clone()
		{
			return ((::Proto::TutuCardTurnStepInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_StepCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_GET_STEPCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_StepIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_SET_STEPINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StepType(::Proto::TutuCardTurnStepType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardTurnStepType))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_SET_STEPTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_StepIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_GET_STEPINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TutuCardTurnStepInfo* CreateInstance()
		{
			return ((::Proto::TutuCardTurnStepInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_AllowClientInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_GET_ALLOWCLIENTINPUT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TutuCardTurnStepInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardTurnStepInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Payload(::Proto::TutuCardPlayEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayEvent*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDTURNSTEPINFO_SET_PAYLOAD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
