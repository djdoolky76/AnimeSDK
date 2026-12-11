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

#define PROTO_NPCFAVORSPARKDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7437C30)
#define PROTO_NPCFAVORSPARKDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74376C0)
#define PROTO_NPCFAVORSPARKDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7437460)
#define PROTO_NPCFAVORSPARKDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7437E20)
#define PROTO_NPCFAVORSPARKDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7437390)
#define PROTO_NPCFAVORSPARKDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7437A90)
#define PROTO_NPCFAVORSPARKDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7437940)
#define PROTO_NPCFAVORSPARKDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7437530)
#define PROTO_NPCFAVORSPARKDATA_GET_DOWNGRADEDAYS_OFFSET UNITYSDK_OFFSET(0x7437C20)
#define PROTO_NPCFAVORSPARKDATA_GET_ISTODAYKEEPSPARK_OFFSET UNITYSDK_OFFSET(0x7437960)
#define PROTO_NPCFAVORSPARKDATA_GET_ISTODAYMAXLEVEL_OFFSET UNITYSDK_OFFSET(0x7437380)
#define PROTO_NPCFAVORSPARKDATA_GET_ISYESTERDAYKEEPSPARK_OFFSET UNITYSDK_OFFSET(0x7437970)
#define PROTO_NPCFAVORSPARKDATA_GET_LETTERUNREAD_OFFSET UNITYSDK_OFFSET(0x7437B60)
#define PROTO_NPCFAVORSPARKDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7437520)
#define PROTO_NPCFAVORSPARKDATA_GET_MAXLEVELDAYS_OFFSET UNITYSDK_OFFSET(0x7438430)
#define PROTO_NPCFAVORSPARKDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7437910)
#define PROTO_NPCFAVORSPARKDATA_GET_UPGRADEDAYS_OFFSET UNITYSDK_OFFSET(0x7437C80)
#define PROTO_NPCFAVORSPARKDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7437CF0)
#define PROTO_NPCFAVORSPARKDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7437C90)
#define PROTO_NPCFAVORSPARKDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7437980)
#define PROTO_NPCFAVORSPARKDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7437400)
#define PROTO_NPCFAVORSPARKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7437250)
#define PROTO_NPCFAVORSPARKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7437EB0)
#define PROTO_NPCFAVORSPARKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7438400)
#define PROTO_NPCFAVORSPARKDATA_SET_DOWNGRADEDAYS_OFFSET UNITYSDK_OFFSET(0x74374F0)
#define PROTO_NPCFAVORSPARKDATA_SET_ISTODAYKEEPSPARK_OFFSET UNITYSDK_OFFSET(0x7437950)
#define PROTO_NPCFAVORSPARKDATA_SET_ISTODAYMAXLEVEL_OFFSET UNITYSDK_OFFSET(0x7437500)
#define PROTO_NPCFAVORSPARKDATA_SET_ISYESTERDAYKEEPSPARK_OFFSET UNITYSDK_OFFSET(0x7437C10)
#define PROTO_NPCFAVORSPARKDATA_SET_LETTERUNREAD_OFFSET UNITYSDK_OFFSET(0x7438470)
#define PROTO_NPCFAVORSPARKDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7437510)
#define PROTO_NPCFAVORSPARKDATA_SET_MAXLEVELDAYS_OFFSET UNITYSDK_OFFSET(0x7437900)
#define PROTO_NPCFAVORSPARKDATA_SET_UPGRADEDAYS_OFFSET UNITYSDK_OFFSET(0x7437C40)
#define PROTO_NPCFAVORSPARKDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7438440)
#define PROTO_NPCFAVORSPARKDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7437C50)
#define PROTO_NPCFAVORSPARKDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7437B70)
#define PROTO_NPCFAVORSPARKDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7437440)
#define PROTO_NPCFAVORSPARKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7437650)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorSparkData_TypeDefinitionIndex = 37421;

	class NpcFavorSparkData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorSparkData_TypeDefinitionIndex)->GetStaticField(0x11738, 2);
		}
		::System::UInt32 downgradeDays_; // 0x20
		::System::UInt32 level_; // 0x24
		::System::UInt32 upgradeDays_; // 0x28
		::System::UInt32 maxLevelDays_; // 0x2C
		::System::Boolean isTodayKeepSpark_; // 0x30
		::System::Boolean isYesterdayKeepSpark_; // 0x31
		::System::Boolean isTodayMaxLevel_; // 0x32
		::System::Boolean letterUnread_; // 0x33

		::System::Void _ctor(::Proto::NpcFavorSparkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsTodayMaxLevel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_ISTODAYMAXLEVEL_OFFSET))(this);
		}

		static ::Proto::NpcFavorSparkData* CreateInstance()
		{
			return ((::Proto::NpcFavorSparkData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_DowngradeDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_SET_DOWNGRADEDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsTodayMaxLevel(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_SET_ISTODAYMAXLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_LEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_MaxLevelDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_SET_MAXLEVELDAYS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcFavorSparkData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavorSparkData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsTodayKeepSpark(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_SET_ISTODAYKEEPSPARK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTodayKeepSpark()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_ISTODAYKEEPSPARK_OFFSET))(this);
		}

		::System::Boolean get_IsYesterdayKeepSpark()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_ISYESTERDAYKEEPSPARK_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcFavorSparkData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkData*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_LetterUnread()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_LETTERUNREAD_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavorSparkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsYesterdayKeepSpark(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_SET_ISYESTERDAYKEEPSPARK_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DowngradeDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_DOWNGRADEDAYS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UpgradeDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_SET_UPGRADEDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_UpgradeDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_UPGRADEDAYS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavorSparkData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavorSparkData*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::NpcFavorSparkData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorSparkData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcFavorSparkData* Clone()
		{
			return ((::Proto::NpcFavorSparkData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_MaxLevelDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_GET_MAXLEVELDAYS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_LetterUnread(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORSPARKDATA_SET_LETTERUNREAD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
