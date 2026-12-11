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

#define PROTO_SEASONGRADIENTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67E1D50)
#define PROTO_SEASONGRADIENTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67E1AC0)
#define PROTO_SEASONGRADIENTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x67E1400)
#define PROTO_SEASONGRADIENTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x67E1D70)
#define PROTO_SEASONGRADIENTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E1CC0)
#define PROTO_SEASONGRADIENTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67E1340)
#define PROTO_SEASONGRADIENTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E1950)
#define PROTO_SEASONGRADIENTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E17E0)
#define PROTO_SEASONGRADIENTINFO_GET_INTERVALSTAGEBUMPED_OFFSET UNITYSDK_OFFSET(0x67E1940)
#define PROTO_SEASONGRADIENTINFO_GET_LASTPROCESSEDDAY_OFFSET UNITYSDK_OFFSET(0x67E1CB0)
#define PROTO_SEASONGRADIENTINFO_GET_LASTRULEID_OFFSET UNITYSDK_OFFSET(0x67E1D60)
#define PROTO_SEASONGRADIENTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67E1910)
#define PROTO_SEASONGRADIENTINFO_GET_STAGEINDEX_OFFSET UNITYSDK_OFFSET(0x67E1FB0)
#define PROTO_SEASONGRADIENTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67E1FC0)
#define PROTO_SEASONGRADIENTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E1DF0)
#define PROTO_SEASONGRADIENTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67E1960)
#define PROTO_SEASONGRADIENTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67E1C60)
#define PROTO_SEASONGRADIENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67E1EC0)
#define PROTO_SEASONGRADIENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67E14C0)
#define PROTO_SEASONGRADIENTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67E17B0)
#define PROTO_SEASONGRADIENTINFO_SET_INTERVALSTAGEBUMPED_OFFSET UNITYSDK_OFFSET(0x67E1A80)
#define PROTO_SEASONGRADIENTINFO_SET_LASTPROCESSEDDAY_OFFSET UNITYSDK_OFFSET(0x67E1F70)
#define PROTO_SEASONGRADIENTINFO_SET_LASTRULEID_OFFSET UNITYSDK_OFFSET(0x67E18A0)
#define PROTO_SEASONGRADIENTINFO_SET_STAGEINDEX_OFFSET UNITYSDK_OFFSET(0x67E20F0)
#define PROTO_SEASONGRADIENTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67E1A90)
#define PROTO_SEASONGRADIENTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x67E1F80)
#define PROTO_SEASONGRADIENTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x67E1E20)
#define PROTO_SEASONGRADIENTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67E18B0)
#define PROTO_SEASONGRADIENTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x67E14A0)

namespace Proto
{
	inline static constexpr unsigned int SeasonGradientInfo_TypeDefinitionIndex = 26595;

	class SeasonGradientInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SeasonGradientInfo_TypeDefinitionIndex)->GetStaticField(0x17188, 2);
		}
		::System::Boolean intervalStageBumped_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 stageIndex_; // 0x24
		::System::UInt32 lastProcessedDay_; // 0x28
		::System::UInt32 lastRuleId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SeasonGradientInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonGradientInfo*))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SeasonGradientInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonGradientInfo*))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_LastRuleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_SET_LASTRULEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IntervalStageBumped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_GET_INTERVALSTAGEBUMPED_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SeasonGradientInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SeasonGradientInfo*))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SeasonGradientInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonGradientInfo*&))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IntervalStageBumped(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_SET_INTERVALSTAGEBUMPED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SeasonGradientInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SeasonGradientInfo*&))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_LastProcessedDay()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_GET_LASTPROCESSEDDAY_OFFSET))(this);
		}

		static ::Proto::SeasonGradientInfo* CreateInstance()
		{
			return ((::Proto::SeasonGradientInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_LastRuleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_GET_LASTRULEID_OFFSET))(this);
		}

		::Proto::SeasonGradientInfo* Clone()
		{
			return ((::Proto::SeasonGradientInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SeasonGradientInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonGradientInfo*))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LastProcessedDay(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_SET_LASTPROCESSEDDAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_StageIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_GET_STAGEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_StageIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SEASONGRADIENTINFO_SET_STAGEINDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
