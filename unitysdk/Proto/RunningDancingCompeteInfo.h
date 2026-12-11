#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EnumBeatGrade.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_RUNNINGDANCINGCOMPETEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA1E90)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DA27F0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DA2650)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6DA1EA0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA2A10)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DA2560)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DA2220)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_GET_ACTIONDIRECTION_OFFSET UNITYSDK_OFFSET(0x6DA2AF0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_GET_BEATGRADE_OFFSET UNITYSDK_OFFSET(0x6DA2280)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_GET_COMBOCOUNT_OFFSET UNITYSDK_OFFSET(0x6DA2C40)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA2100)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_GET_ISCOMPUTESCORE_OFFSET UNITYSDK_OFFSET(0x6DA1E80)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DA2230)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DA2B10)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA27C0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DA1F40)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DA29B0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DA1DD0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DA2290)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DA20C0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_SET_ACTIONDIRECTION_OFFSET UNITYSDK_OFFSET(0x6DA2270)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_SET_BEATGRADE_OFFSET UNITYSDK_OFFSET(0x6DA2B00)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_SET_COMBOCOUNT_OFFSET UNITYSDK_OFFSET(0x6DA2C50)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_SET_ISCOMPUTESCORE_OFFSET UNITYSDK_OFFSET(0x6DA2A00)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DA2620)
#define PROTO_RUNNINGDANCINGCOMPETEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DA2AC0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DA26F0)
#define PROTO_RUNNINGDANCINGCOMPETEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DA2060)
#define PROTO_RUNNINGDANCINGCOMPETEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6DA2540)

namespace Proto
{
	inline static constexpr unsigned int RunningDancingCompeteInfo_TypeDefinitionIndex = 26912;

	class RunningDancingCompeteInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RunningDancingCompeteInfo_TypeDefinitionIndex)->GetStaticField(0x1AEB8, 2);
		}
		::System::Boolean isComputeScore_; // 0x20
		::System::Byte _padding0[0x3];
		::Proto::EnumBeatGrade beatGrade_; // 0x24
		::System::UInt32 actionDirection_; // 0x28
		::System::UInt32 comboCount_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RunningDancingCompeteInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDancingCompeteInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsComputeScore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_GET_ISCOMPUTESCORE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RunningDancingCompeteInfo* Clone()
		{
			return ((::Proto::RunningDancingCompeteInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RunningDancingCompeteInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RunningDancingCompeteInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_ActionDirection(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_SET_ACTIONDIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EnumBeatGrade get_BeatGrade()
		{
			return ((::Proto::EnumBeatGrade(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_GET_BEATGRADE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::RunningDancingCompeteInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDancingCompeteInfo*&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RunningDancingCompeteInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDancingCompeteInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::RunningDancingCompeteInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningDancingCompeteInfo*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RunningDancingCompeteInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RunningDancingCompeteInfo*&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsComputeScore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_SET_ISCOMPUTESCORE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RunningDancingCompeteInfo* CreateInstance()
		{
			return ((::Proto::RunningDancingCompeteInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ActionDirection()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_GET_ACTIONDIRECTION_OFFSET))(this);
		}

		::System::Void set_BeatGrade(::Proto::EnumBeatGrade E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnumBeatGrade))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_SET_BEATGRADE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ComboCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_GET_COMBOCOUNT_OFFSET))(this);
		}

		::System::Void set_ComboCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RUNNINGDANCINGCOMPETEINFO_SET_COMBOCOUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
