#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/ScoreCategory.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB619DB0)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB619650)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB619410)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB61A1F0)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB619F80)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB61A750)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB619DA0)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB61A510)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_GET_NEEDSCORE_OFFSET UNITYSDK_OFFSET(0xB619820)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB619550)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_GET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0xB61A440)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB619C30)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB619A60)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB61A300)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB619580)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB619E60)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB619830)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB61A460)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_SET_NEEDSCORE_OFFSET UNITYSDK_OFFSET(0xB619640)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_SET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0xB61A450)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB619CF0)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB61A5D0)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB61A150)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB61A3F0)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB619A40)
#define HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB619810)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int StreetRadarScoreExtension_TypeDefinitionIndex = 8221;

	class StreetRadarScoreExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StreetRadarScoreExtension_TypeDefinitionIndex)->GetStaticField(0xC758, 2);
		}
		::Proto::ScoreCategory scoreType_; // 0x20
		::System::UInt32 needScore_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::StreetRadarScoreExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::StreetRadarScoreExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::StreetRadarScoreExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::StreetRadarScoreExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NeedScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_SET_NEEDSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NeedScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_GET_NEEDSCORE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::StreetRadarScoreExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::StreetRadarScoreExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::StreetRadarScoreExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::StreetRadarScoreExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::Condition::StreetRadarScoreExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::StreetRadarScoreExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::Condition::StreetRadarScoreExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::StreetRadarScoreExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_CLONE_OFFSET))(this);
		}

		::Proto::ScoreCategory get_ScoreType()
		{
			return ((::Proto::ScoreCategory(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_GET_SCORETYPE_OFFSET))(this);
		}

		::System::Void set_ScoreType(::Proto::ScoreCategory E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreCategory))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_SET_SCORETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::StreetRadarScoreExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::StreetRadarScoreExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::HYGProtoTool::Condition::StreetRadarScoreExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::StreetRadarScoreExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STREETRADARSCOREEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
