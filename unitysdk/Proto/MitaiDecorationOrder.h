#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MitaiDecorationOrder_FiveStarFinishTimeOptOneofCase.h"
#include "unitysdk/Proto/MitaiDecorationOrder_OrderStateOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MitaiDecorationOrder_Types_AcceptState; }
namespace Proto { class MitaiDecorationOrder_Types_EvalScore; }
namespace Proto { class MitaiDecorationOrder_Types_FinishState; }
namespace Proto { class MitaiDecorationOrder_Types_ReleaseState; }
namespace Proto { class MitaiDecorationOrder_Types_VisibleState; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_MITAIDECORATIONORDER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68A5DE0)
#define PROTO_MITAIDECORATIONORDER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68A5290)
#define PROTO_MITAIDECORATIONORDER_CLEARFIVESTARFINISHTIMEOPT_OFFSET UNITYSDK_OFFSET(0x68A6490)
#define PROTO_MITAIDECORATIONORDER_CLEARORDERSTATE_OFFSET UNITYSDK_OFFSET(0x68A62C0)
#define PROTO_MITAIDECORATIONORDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x68A4C90)
#define PROTO_MITAIDECORATIONORDER_CLONE_OFFSET UNITYSDK_OFFSET(0x68A1750)
#define PROTO_MITAIDECORATIONORDER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A7210)
#define PROTO_MITAIDECORATIONORDER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68A3540)
#define PROTO_MITAIDECORATIONORDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x68A72F0)
#define PROTO_MITAIDECORATIONORDER_GET_ACCEPTSTATE_OFFSET UNITYSDK_OFFSET(0x68A1720)
#define PROTO_MITAIDECORATIONORDER_GET_ACCEPT_OFFSET UNITYSDK_OFFSET(0x68A2F40)
#define PROTO_MITAIDECORATIONORDER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A3410)
#define PROTO_MITAIDECORATIONORDER_GET_DISCOVERMYSTERIOUSFURNITUREINDEXLIST_OFFSET UNITYSDK_OFFSET(0x68A71F0)
#define PROTO_MITAIDECORATIONORDER_GET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A2C70)
#define PROTO_MITAIDECORATIONORDER_GET_FINISH_OFFSET UNITYSDK_OFFSET(0x68A2F90)
#define PROTO_MITAIDECORATIONORDER_GET_FIRSTFINISHSTARORDERTIMELIST_OFFSET UNITYSDK_OFFSET(0x68A2130)
#define PROTO_MITAIDECORATIONORDER_GET_FIVESTARFINISHTIMEOPTCASE_OFFSET UNITYSDK_OFFSET(0x68A5DD0)
#define PROTO_MITAIDECORATIONORDER_GET_FIVESTARFINISHTIME_OFFSET UNITYSDK_OFFSET(0x68A3090)
#define PROTO_MITAIDECORATIONORDER_GET_HISTORYMAXEVALSCORE_OFFSET UNITYSDK_OFFSET(0x68A20E0)
#define PROTO_MITAIDECORATIONORDER_GET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x68A5DC0)
#define PROTO_MITAIDECORATIONORDER_GET_HISTORYMAXSTAR_OFFSET UNITYSDK_OFFSET(0x68A64B0)
#define PROTO_MITAIDECORATIONORDER_GET_LASTFINISHFURNITURELIST_OFFSET UNITYSDK_OFFSET(0x68A2120)
#define PROTO_MITAIDECORATIONORDER_GET_LASTFINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A64C0)
#define PROTO_MITAIDECORATIONORDER_GET_LASTFINISHWALLPAPERLIST_OFFSET UNITYSDK_OFFSET(0x68A5E30)
#define PROTO_MITAIDECORATIONORDER_GET_MAXTAKEREWARDEVALSCORE_OFFSET UNITYSDK_OFFSET(0x68A72E0)
#define PROTO_MITAIDECORATIONORDER_GET_MAXTAKEREWARDSCORE_OFFSET UNITYSDK_OFFSET(0x68A7200)
#define PROTO_MITAIDECORATIONORDER_GET_MAXTAKEREWARDSTAR_OFFSET UNITYSDK_OFFSET(0x68A2110)
#define PROTO_MITAIDECORATIONORDER_GET_MOSTRECENTEVALSCORE_OFFSET UNITYSDK_OFFSET(0x68A64E0)
#define PROTO_MITAIDECORATIONORDER_GET_MOSTRECENTSCORE_OFFSET UNITYSDK_OFFSET(0x68A3400)
#define PROTO_MITAIDECORATIONORDER_GET_MOSTRECENTSTAR_OFFSET UNITYSDK_OFFSET(0x68A64D0)
#define PROTO_MITAIDECORATIONORDER_GET_MOSTRECENTSUBMITFURNITUREITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x68A20F0)
#define PROTO_MITAIDECORATIONORDER_GET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x68A62A0)
#define PROTO_MITAIDECORATIONORDER_GET_ORDERSTATECASE_OFFSET UNITYSDK_OFFSET(0x68A62B0)
#define PROTO_MITAIDECORATIONORDER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68A72B0)
#define PROTO_MITAIDECORATIONORDER_GET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A2AB0)
#define PROTO_MITAIDECORATIONORDER_GET_RELEASE_OFFSET UNITYSDK_OFFSET(0x68A2E40)
#define PROTO_MITAIDECORATIONORDER_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x68A2D60)
#define PROTO_MITAIDECORATIONORDER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68A5C90)
#define PROTO_MITAIDECORATIONORDER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A2140)
#define PROTO_MITAIDECORATIONORDER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68A17A0)
#define PROTO_MITAIDECORATIONORDER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A7270)
#define PROTO_MITAIDECORATIONORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A4240)
#define PROTO_MITAIDECORATIONORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68A64F0)
#define PROTO_MITAIDECORATIONORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A5260)
#define PROTO_MITAIDECORATIONORDER_SET_ACCEPTSTATE_OFFSET UNITYSDK_OFFSET(0x68A2C30)
#define PROTO_MITAIDECORATIONORDER_SET_ACCEPT_OFFSET UNITYSDK_OFFSET(0x68A2F70)
#define PROTO_MITAIDECORATIONORDER_SET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A2D30)
#define PROTO_MITAIDECORATIONORDER_SET_FINISH_OFFSET UNITYSDK_OFFSET(0x68A3050)
#define PROTO_MITAIDECORATIONORDER_SET_FIVESTARFINISHTIME_OFFSET UNITYSDK_OFFSET(0x68A3150)
#define PROTO_MITAIDECORATIONORDER_SET_HISTORYMAXEVALSCORE_OFFSET UNITYSDK_OFFSET(0x68A5DF0)
#define PROTO_MITAIDECORATIONORDER_SET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x68A1710)
#define PROTO_MITAIDECORATIONORDER_SET_HISTORYMAXSTAR_OFFSET UNITYSDK_OFFSET(0x68A5250)
#define PROTO_MITAIDECORATIONORDER_SET_LASTFINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A62D0)
#define PROTO_MITAIDECORATIONORDER_SET_MAXTAKEREWARDEVALSCORE_OFFSET UNITYSDK_OFFSET(0x68A5E40)
#define PROTO_MITAIDECORATIONORDER_SET_MAXTAKEREWARDSCORE_OFFSET UNITYSDK_OFFSET(0x68A6480)
#define PROTO_MITAIDECORATIONORDER_SET_MAXTAKEREWARDSTAR_OFFSET UNITYSDK_OFFSET(0x68A5E50)
#define PROTO_MITAIDECORATIONORDER_SET_MOSTRECENTEVALSCORE_OFFSET UNITYSDK_OFFSET(0x68A71E0)
#define PROTO_MITAIDECORATIONORDER_SET_MOSTRECENTSCORE_OFFSET UNITYSDK_OFFSET(0x68A71D0)
#define PROTO_MITAIDECORATIONORDER_SET_MOSTRECENTSTAR_OFFSET UNITYSDK_OFFSET(0x68A2100)
#define PROTO_MITAIDECORATIONORDER_SET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x68A3530)
#define PROTO_MITAIDECORATIONORDER_SET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68A2B70)
#define PROTO_MITAIDECORATIONORDER_SET_RELEASE_OFFSET UNITYSDK_OFFSET(0x68A2F00)
#define PROTO_MITAIDECORATIONORDER_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x68A2E00)
#define PROTO_MITAIDECORATIONORDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68A5220)
#define PROTO_MITAIDECORATIONORDER_WRITETO_OFFSET UNITYSDK_OFFSET(0x68A5E00)
#define PROTO_MITAIDECORATIONORDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x68A62E0)
#define PROTO_MITAIDECORATIONORDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68A17F0)
#define PROTO_MITAIDECORATIONORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x68A3190)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_TypeDefinitionIndex = 31939;

	class MitaiDecorationOrder : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_firstFinishStarOrderTimeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_TypeDefinitionIndex)->GetStaticField(0x175E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_lastFinishWallpaperList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_TypeDefinitionIndex)->GetStaticField(0x175F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_mostRecentSubmitFurnitureItemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_TypeDefinitionIndex)->GetStaticField(0x175F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_discoverMysteriousFurnitureIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_TypeDefinitionIndex)->GetStaticField(0x17600, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_lastFinishFurnitureList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_TypeDefinitionIndex)->GetStaticField(0x17608, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_TypeDefinitionIndex)->GetStaticField(0x17610, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* lastFinishFurnitureList_; // 0x20
		::Proto::MitaiDecorationOrder_Types_EvalScore* mostRecentEvalScore_; // 0x28
		::Proto::MitaiDecorationOrder_Types_EvalScore* maxTakeRewardEvalScore_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* discoverMysteriousFurnitureIndexList_; // 0x38
		::System::Object* fiveStarFinishTimeOpt_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* mostRecentSubmitFurnitureItemIdList_; // 0x48
		::System::Object* orderState_; // 0x50
		::Proto::MitaiDecorationOrder_Types_EvalScore* historyMaxEvalScore_; // 0x58
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* lastFinishWallpaperList_; // 0x60
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* firstFinishStarOrderTimeList_; // 0x68
		::Proto::MitaiDecorationOrder_OrderStateOneofCase orderStateCase_; // 0x70
		::System::UInt32 mostRecentScore_; // 0x74
		::System::UInt32 historyMaxStar_; // 0x78
		::System::Byte _padding0[0x4];
		::System::Int64 lastFinishTimestamp_; // 0x80
		::System::UInt32 maxTakeRewardStar_; // 0x88
		::Proto::MitaiDecorationOrder_FiveStarFinishTimeOptOneofCase fiveStarFinishTimeOptCase_; // 0x8C
		::System::UInt32 mostRecentStar_; // 0x90
		::System::UInt32 orderCfgId_; // 0x94
		::System::UInt32 maxTakeRewardScore_; // 0x98
		::System::UInt32 historyMaxScore_; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MitaiDecorationOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER__CCTOR_OFFSET))();
		}

		::System::Void set_HistoryMaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_HISTORYMAXSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MitaiDecorationOrder_Types_AcceptState* get_AcceptState()
		{
			return ((::Proto::MitaiDecorationOrder_Types_AcceptState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_ACCEPTSTATE_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder* Clone()
		{
			return ((::Proto::MitaiDecorationOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_CLONE_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder_Types_EvalScore* get_HistoryMaxEvalScore()
		{
			return ((::Proto::MitaiDecorationOrder_Types_EvalScore*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_HISTORYMAXEVALSCORE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_MostRecentSubmitFurnitureItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_MOSTRECENTSUBMITFURNITUREITEMIDLIST_OFFSET))(this);
		}

		::System::Void set_MostRecentStar(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_MOSTRECENTSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MaxTakeRewardStar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_MAXTAKEREWARDSTAR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_LastFinishFurnitureList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_LASTFINISHFURNITURELIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_FirstFinishStarOrderTimeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_FIRSTFINISHSTARORDERTIMELIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MitaiDecorationOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MostRecentScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_MOSTRECENTSCORE_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder_Types_ReleaseState* get_Release()
		{
			return ((::Proto::MitaiDecorationOrder_Types_ReleaseState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_RELEASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_OrderCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_ORDERCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MitaiDecorationOrder*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ReleaseTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_RELEASETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FinishTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_FINISHTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HistoryMaxStar(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_HISTORYMAXSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int64 get_ReleaseTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_RELEASETIMESTAMP_OFFSET))(this);
		}

		::System::Int64 get_FinishTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_FINISHTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_Finish(::Proto::MitaiDecorationOrder_Types_FinishState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_FinishState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_FINISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_HistoryMaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_HISTORYMAXSCORE_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder_FiveStarFinishTimeOptOneofCase get_FiveStarFinishTimeOptCase()
		{
			return ((::Proto::MitaiDecorationOrder_FiveStarFinishTimeOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_FIVESTARFINISHTIMEOPTCASE_OFFSET))(this);
		}

		::System::Int64 get_FiveStarFinishTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_FIVESTARFINISHTIME_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder_Types_AcceptState* get_Accept()
		{
			return ((::Proto::MitaiDecorationOrder_Types_AcceptState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_ACCEPT_OFFSET))(this);
		}

		::System::Void set_FiveStarFinishTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_FIVESTARFINISHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Accept(::Proto::MitaiDecorationOrder_Types_AcceptState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_AcceptState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_ACCEPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HistoryMaxEvalScore(::Proto::MitaiDecorationOrder_Types_EvalScore* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_EvalScore*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_HISTORYMAXEVALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MitaiDecorationOrder_Types_FinishState* get_Finish()
		{
			return ((::Proto::MitaiDecorationOrder_Types_FinishState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_FINISH_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MitaiDecorationOrder_Types_VisibleState* get_Visible()
		{
			return ((::Proto::MitaiDecorationOrder_Types_VisibleState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_VISIBLE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_LastFinishWallpaperList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_LASTFINISHWALLPAPERLIST_OFFSET))(this);
		}

		::System::Void set_Visible(::Proto::MitaiDecorationOrder_Types_VisibleState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_VisibleState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_VISIBLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxTakeRewardEvalScore(::Proto::MitaiDecorationOrder_Types_EvalScore* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_EvalScore*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_MAXTAKEREWARDEVALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxTakeRewardStar(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_MAXTAKEREWARDSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OrderCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_ORDERCFGID_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder_OrderStateOneofCase get_OrderStateCase()
		{
			return ((::Proto::MitaiDecorationOrder_OrderStateOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_ORDERSTATECASE_OFFSET))(this);
		}

		::System::Void ClearOrderState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_CLEARORDERSTATE_OFFSET))(this);
		}

		::System::Void set_AcceptState(::Proto::MitaiDecorationOrder_Types_AcceptState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_AcceptState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_ACCEPTSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastFinishTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_LASTFINISHTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxTakeRewardScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_MAXTAKEREWARDSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearFiveStarFinishTimeOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_CLEARFIVESTARFINISHTIMEOPT_OFFSET))(this);
		}

		::System::UInt32 get_HistoryMaxStar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_HISTORYMAXSTAR_OFFSET))(this);
		}

		::System::Int64 get_LastFinishTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_LASTFINISHTIMESTAMP_OFFSET))(this);
		}

		::System::UInt32 get_MostRecentStar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_MOSTRECENTSTAR_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder_Types_EvalScore* get_MostRecentEvalScore()
		{
			return ((::Proto::MitaiDecorationOrder_Types_EvalScore*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_MOSTRECENTEVALSCORE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MostRecentScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_MOSTRECENTSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Release(::Proto::MitaiDecorationOrder_Types_ReleaseState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ReleaseState*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_RELEASE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MostRecentEvalScore(::Proto::MitaiDecorationOrder_Types_EvalScore* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_EvalScore*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_SET_MOSTRECENTEVALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DiscoverMysteriousFurnitureIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_DISCOVERMYSTERIOUSFURNITUREINDEXLIST_OFFSET))(this);
		}

		::System::UInt32 get_MaxTakeRewardScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_MAXTAKEREWARDSCORE_OFFSET))(this);
		}

		static ::Proto::MitaiDecorationOrder* CreateInstance()
		{
			return ((::Proto::MitaiDecorationOrder*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_PARSER_OFFSET))();
		}

		::Proto::MitaiDecorationOrder_Types_EvalScore* get_MaxTakeRewardEvalScore()
		{
			return ((::Proto::MitaiDecorationOrder_Types_EvalScore*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_GET_MAXTAKEREWARDEVALSCORE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MitaiDecorationOrder* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiDecorationOrder*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiDecorationOrder*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::MitaiDecorationOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
