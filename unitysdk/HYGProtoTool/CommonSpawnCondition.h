#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/CommonSpawnCondition_ConditionOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class CommonSpawnCondition_Types_BeginEndTime; }
namespace HYGProtoTool { class CommonSpawnCondition_Types_DailySeconds; }
namespace HYGProtoTool { class CommonSpawnCondition_Types_WeekDay; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_COMMONSPAWNCONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62BE7F0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62C0030)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_CLEARCONDITION_OFFSET UNITYSDK_OFFSET(0x62BE720)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x62BE300)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0x62C0270)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C0820)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62BE100)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x62BE7D0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_BEGINENDTIME_OFFSET UNITYSDK_OFFSET(0x62BDAD0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_CONDITIONCASE_OFFSET UNITYSDK_OFFSET(0x62C0950)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_DAILYSECONDS_OFFSET UNITYSDK_OFFSET(0x62BDE20)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62BE980)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_ISNOT_OFFSET UNITYSDK_OFFSET(0x62BD950)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62BE6E0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_WEEKDAY_OFFSET UNITYSDK_OFFSET(0x62BDC90)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62C0380)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62BEAA0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62BDFE0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62BD860)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62BF930)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62C0550)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62BE8A0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_SET_BEGINENDTIME_OFFSET UNITYSDK_OFFSET(0x62BDC70)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_SET_DAILYSECONDS_OFFSET UNITYSDK_OFFSET(0x62BDFC0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_SET_ISNOT_OFFSET UNITYSDK_OFFSET(0x62BD940)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_SET_WEEKDAY_OFFSET UNITYSDK_OFFSET(0x62BDE00)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62BE630)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x62BF7B0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x62BFF60)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62BDAB0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x62BD960)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62BE7E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonSpawnCondition_TypeDefinitionIndex = 26444;

	class CommonSpawnCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnCondition_TypeDefinitionIndex)->GetStaticField(0x11D90, 2);
		}
		::System::Object* condition_; // 0x20
		::HYGProtoTool::CommonSpawnCondition_ConditionOneofCase conditionCase_; // 0x28
		::System::Boolean isNot_; // 0x2C

		::System::Void _ctor(::HYGProtoTool::CommonSpawnCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CommonSpawnCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CommonSpawnCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsNot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_SET_ISNOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_ISNOT_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::CommonSpawnCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::CommonSpawnCondition_Types_BeginEndTime* get_BeginEndTime()
		{
			return ((::HYGProtoTool::CommonSpawnCondition_Types_BeginEndTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_BEGINENDTIME_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::CommonSpawnCondition_Types_DailySeconds* get_DailySeconds()
		{
			return ((::HYGProtoTool::CommonSpawnCondition_Types_DailySeconds*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_DAILYSECONDS_OFFSET))(this);
		}

		::System::Void set_DailySeconds(::HYGProtoTool::CommonSpawnCondition_Types_DailySeconds* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition_Types_DailySeconds*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_SET_DAILYSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::CommonSpawnCondition_Types_WeekDay* get_WeekDay()
		{
			return ((::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_WEEKDAY_OFFSET))(this);
		}

		::System::Void ClearCondition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_CLEARCONDITION_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CommonSpawnCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::CommonSpawnCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::CommonSpawnCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BeginEndTime(::HYGProtoTool::CommonSpawnCondition_Types_BeginEndTime* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition_Types_BeginEndTime*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_SET_BEGINENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_WeekDay(::HYGProtoTool::CommonSpawnCondition_Types_WeekDay* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_SET_WEEKDAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::CommonSpawnCondition* Clone()
		{
			return ((::HYGProtoTool::CommonSpawnCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::CommonSpawnCondition* CreateInstance()
		{
			return ((::HYGProtoTool::CommonSpawnCondition*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::CommonSpawnCondition_ConditionOneofCase get_ConditionCase()
		{
			return ((::HYGProtoTool::CommonSpawnCondition_ConditionOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_GET_CONDITIONCASE_OFFSET))(this);
		}
	};
}
