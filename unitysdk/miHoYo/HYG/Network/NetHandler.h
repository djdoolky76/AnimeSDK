#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/Retcode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Network/NetHandler_MsgId.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

namespace Google::Protobuf { class IMessage; }
namespace HotProto { class IHotProtoFacade; }
namespace HotProto { class IHotProtoFacadeFactory; }
namespace Proto { class IProtoMessage; }
namespace Proto { class MapPlayMoveRsp; }
namespace Proto { class PlayerRetcodeHintNotify; }
namespace Proto { class ProtoFreqLimitNotify; }
namespace Proto { class ProtoMessageBase; }
namespace Proto { class ShowTipsRsp; }
namespace System { class Action; }
namespace System { class Delegate; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class IAuthorityPendingRequest; }
namespace miHoYo::HYG::Network { class NetHandler_INetMsgHandler; }
namespace miHoYo::HYG::Network { class NetHandler_MsgHandler; }
namespace miHoYo::HYG::Tool { template <typename T> class SimpleRingList_1; }

#define MIHOYO_HYG_NETWORK_NETHANDLER_BEGINDISPATCHHOLD_OFFSET UNITYSDK_OFFSET(0x8AEBBE0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_BEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0x8AF3E40)
#define MIHOYO_HYG_NETWORK_NETHANDLER_BINDMSGHANDLERTYPE_OFFSET UNITYSDK_OFFSET(0x8AED940)
#define MIHOYO_HYG_NETWORK_NETHANDLER_CHECKRECTCODE_OFFSET UNITYSDK_OFFSET(0x8AF2C40)
#define MIHOYO_HYG_NETWORK_NETHANDLER_COLLECTABILITYBYDORECURRENT_OFFSET UNITYSDK_OFFSET(0x8AF3440)
#define MIHOYO_HYG_NETWORK_NETHANDLER_COUNTABILITYBYIDS_OFFSET UNITYSDK_OFFSET(0x8AF0C00)
#define MIHOYO_HYG_NETWORK_NETHANDLER_COUNTABILITY_OFFSET UNITYSDK_OFFSET(0x8AF0DA0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ENDDISPATCHHOLD_OFFSET UNITYSDK_OFFSET(0x8AEC640)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0x8AF2A60)
#define MIHOYO_HYG_NETWORK_NETHANDLER_FLUSHMSGCOUNT_OFFSET UNITYSDK_OFFSET(0x8AEE540)
#define MIHOYO_HYG_NETWORK_NETHANDLER_GETCMDID_1_OFFSET UNITYSDK_OFFSET(0x8AED2D0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_GETCMDTYPESTR_1_OFFSET UNITYSDK_OFFSET(0x8AF3C50)
#define MIHOYO_HYG_NETWORK_NETHANDLER_GETCMDTYPESTR_OFFSET UNITYSDK_OFFSET(0x8AF2AF0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_GET_CURRENTRECEIVEDCLIENTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x8AF3E10)
#define MIHOYO_HYG_NETWORK_NETHANDLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8AE9F30)
#define MIHOYO_HYG_NETWORK_NETHANDLER_INIREGHANDLER_OFFSET UNITYSDK_OFFSET(0x8AF1740)
#define MIHOYO_HYG_NETWORK_NETHANDLER_INITCMDDIC_OFFSET UNITYSDK_OFFSET(0x8AF1550)
#define MIHOYO_HYG_NETWORK_NETHANDLER_INVOKEMSGHANDLERS_OFFSET UNITYSDK_OFFSET(0x8AEDDC0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ISESCAPERETCODE_1_OFFSET UNITYSDK_OFFSET(0x8AEBEF0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ISESCAPERETCODE_OFFSET UNITYSDK_OFFSET(0x8AEBE10)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ISGLOBALLYESCAPEDRETCODE_OFFSET UNITYSDK_OFFSET(0x8AF13F0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MOCKONMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x8AEDAF0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ONMAPPLAYMOVERSP_OFFSET UNITYSDK_OFFSET(0x8AF36A0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ONPLAYERRETCODEHINTNOTIFY_OFFSET UNITYSDK_OFFSET(0x8AEC710)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ONPROTOFREQLIMITNOTIFY_OFFSET UNITYSDK_OFFSET(0x8AF3070)
#define MIHOYO_HYG_NETWORK_NETHANDLER_ONSHOWTIPSRSP_OFFSET UNITYSDK_OFFSET(0x8AF1C50)
#define MIHOYO_HYG_NETWORK_NETHANDLER_PACKANDSEND_OFFSET UNITYSDK_OFFSET(0x8AF1070)
#define MIHOYO_HYG_NETWORK_NETHANDLER_PRECHECK_OFFSET UNITYSDK_OFFSET(0x8AF22D0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_REGISTERCMDHANDLER_2_OFFSET UNITYSDK_OFFSET(0x8AECAA0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_REGISTERCMDHANDLER_4_OFFSET UNITYSDK_OFFSET(0x8AECFC0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_REGISTERCMDHANDLER_OFFSET UNITYSDK_OFFSET(0x8AEBA70)
#define MIHOYO_HYG_NETWORK_NETHANDLER_REGISTERLUACMDHANDLER_OFFSET UNITYSDK_OFFSET(0x8AF2670)
#define MIHOYO_HYG_NETWORK_NETHANDLER_REMOVEMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x8AF23A0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_SENDDATA_OFFSET UNITYSDK_OFFSET(0x8AEE3B0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_SEND_1_OFFSET UNITYSDK_OFFSET(0x8AF1E50)
#define MIHOYO_HYG_NETWORK_NETHANDLER_SEND_2_OFFSET UNITYSDK_OFFSET(0x8AF2980)
#define MIHOYO_HYG_NETWORK_NETHANDLER_SEND_4_OFFSET UNITYSDK_OFFSET(0x8AF2170)
#define MIHOYO_HYG_NETWORK_NETHANDLER_SEND_5_OFFSET UNITYSDK_OFFSET(0x8AF1A80)
#define MIHOYO_HYG_NETWORK_NETHANDLER_SEND_OFFSET UNITYSDK_OFFSET(0x8AF1940)
#define MIHOYO_HYG_NETWORK_NETHANDLER_TIMECOUNT_OFFSET UNITYSDK_OFFSET(0x8AEC040)
#define MIHOYO_HYG_NETWORK_NETHANDLER_TRYCREATEABILITYDIC_OFFSET UNITYSDK_OFFSET(0x8AF2830)
#define MIHOYO_HYG_NETWORK_NETHANDLER_TRYCREATEDIC_OFFSET UNITYSDK_OFFSET(0x8AEC360)
#define MIHOYO_HYG_NETWORK_NETHANDLER_TRYGETABILITYIDFROMNODE_OFFSET UNITYSDK_OFFSET(0x8AF3940)
#define MIHOYO_HYG_NETWORK_NETHANDLER_TRYGETCMDTYPE_OFFSET UNITYSDK_OFFSET(0x8AEBD40)
#define MIHOYO_HYG_NETWORK_NETHANDLER_TRYGETSAMPLEMARKER_OFFSET UNITYSDK_OFFSET(0x8AF39F0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_UNREGISTERCMDHANDLER_2_OFFSET UNITYSDK_OFFSET(0x8AF0F50)
#define MIHOYO_HYG_NETWORK_NETHANDLER_UNREGISTERCMDHANDLER_3_OFFSET UNITYSDK_OFFSET(0x8AF3760)
#define MIHOYO_HYG_NETWORK_NETHANDLER_UNREGISTERCMDHANDLER_OFFSET UNITYSDK_OFFSET(0x8AEC4E0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_UNREGISTERLUACMDHANDLER_OFFSET UNITYSDK_OFFSET(0x8AF3AA0)
#define MIHOYO_HYG_NETWORK_NETHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x8AF2820)
#define MIHOYO_HYG_NETWORK_NETHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x8AEC7B0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandler_TypeDefinitionIndex = 20481;

	class NetHandler : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::Network::NetHandler** StaticGet__instance()
		{
			return (::miHoYo::HYG::Network::NetHandler**)Il2CppClass::FromTypeDefinitionIndex(NetHandler_TypeDefinitionIndex)->GetStaticField(0x6570, 2);
		}
		static ::miHoYo::HYG::Network::NetHandler_MsgId* StaticGet_CountKey()
		{
			return (::miHoYo::HYG::Network::NetHandler_MsgId*)Il2CppClass::FromTypeDefinitionIndex(NetHandler_TypeDefinitionIndex)->GetStaticField(0x6578, 2);
		}
		static ::System::UInt32* StaticGet__currentReceivedClientSequenceId()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(NetHandler_TypeDefinitionIndex)->GetStaticField(0x5560, 1);
		}
		static ::System::Boolean* StaticGet_isShowNpc()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NetHandler_TypeDefinitionIndex)->GetStaticField(0x5564, 1);
		}
		// static const ::System::Single kFreqLimitReportIntervalSec; // 0x0
		// static const ::System::Int32 DefautSaveCount = 0x3C; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>* _protoType2IdLut; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::Tool::SimpleRingList_1<::System::Int32>*>* msgCount; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Type*>* _protoId2TypeLut; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>* oneSecondSizeMsgCount; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _freqLimitRecords; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* oneSecondMsgCount; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::Tool::SimpleRingList_1<::System::Int32>*>* sendAbilityMsgCount; // 0x40
		::miHoYo::HYG::Tool::SimpleRingList_1<::System::Int32>* receiveSumary; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::Tool::SimpleRingList_1<::System::Single>*>* sendAbilitySizeCount; // 0x50
		::miHoYo::HYG::Tool::SimpleRingList_1<::System::Int32>* sendSumary; // 0x58
		::System::Collections::Generic::List_1<::miHoYo::HYG::IAuthorityPendingRequest*>* pendingsAfterSnapshot; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>* _protoTypeToString; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::Tool::SimpleRingList_1<::System::Single>*>* receSizeCount; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::Tool::SimpleRingList_1<::System::Int32>*>* receMsgCount; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* oneSecondSendAbilityMsgCount; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>* oneSecondSendAbilitySizeCount; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* oneSecondReceMsgCount; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*>* rpcRspHandlers; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>* oneSecondReceSizeMsgCount; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* notifyHandlers; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::miHoYo::HYG::Tool::SimpleRingList_1<::System::Single>*>* msgSizeCount; // 0xB0
		::System::Boolean record; // 0xB8
		::System::Byte _padding0[0x3];
		::System::Single _lastFlushTime; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER__CCTOR_OFFSET))();
		}

		::System::Boolean RegisterCmdHandler(::HotProto::IHotProtoFacadeFactory* B10EB17492707616, ::System::Action_1<::HotProto::IHotProtoFacade*>* FB24A3D5CE80D662)
		{
			return ((::System::Boolean(*)(::PVOID, ::HotProto::IHotProtoFacadeFactory*, ::System::Action_1<::HotProto::IHotProtoFacade*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_REGISTERCMDHANDLER_OFFSET))(this, B10EB17492707616, FB24A3D5CE80D662);
		}

		static ::System::Void BeginDispatchHold(::Proto::IProtoMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::Proto::IProtoMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_BEGINDISPATCHHOLD_OFFSET))(F07B6055D5A1CF3E);
		}

		::System::Boolean TryGetCmdType(::System::Int32 BEB3EB1483920924, ::System::Type*& BA19CB4B7988FA8F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Type*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_TRYGETCMDTYPE_OFFSET))(this, BEB3EB1483920924, BA19CB4B7988FA8F);
		}

		::System::Boolean IsEscapeRetCode(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::Int32 A315CCB7B9A70099)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::IMessage*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ISESCAPERETCODE_OFFSET))(this, E4F2DCCA5EBA2BCF, A315CCB7B9A70099);
		}

		::System::Void TimeCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_TIMECOUNT_OFFSET))(this);
		}

		::System::Void UnregisterCmdHandler(::HotProto::IHotProtoFacadeFactory* B10EB17492707616)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::IHotProtoFacadeFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_UNREGISTERCMDHANDLER_OFFSET))(this, B10EB17492707616);
		}

		static ::System::Void EndDispatchHold(::Proto::IProtoMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::Proto::IProtoMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ENDDISPATCHHOLD_OFFSET))(F07B6055D5A1CF3E);
		}

		::System::Void OnPlayerRetcodeHintNotify(::Proto::PlayerRetcodeHintNotify* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerRetcodeHintNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ONPLAYERRETCODEHINTNOTIFY_OFFSET))(this, F07B6055D5A1CF3E);
		}

		static ::miHoYo::HYG::Network::NetHandler* get_instance()
		{
			return ((::miHoYo::HYG::Network::NetHandler*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_GET_INSTANCE_OFFSET))();
		}

		::System::Boolean RegisterCmdHandler_2(::System::Action_1<::Google::Protobuf::IMessage*>* FB24A3D5CE80D662, ::System::Type* E513B9D8AA9B046A, ::System::UInt32 BE7163C1AC26419C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::Google::Protobuf::IMessage*>*, ::System::Type*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_REGISTERCMDHANDLER_2_OFFSET))(this, FB24A3D5CE80D662, E513B9D8AA9B046A, BE7163C1AC26419C);
		}

		::System::Void MockOnMsgHandler(::System::Type* F001312809ED3B48, ::Google::Protobuf::IMessage* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MOCKONMSGHANDLER_OFFSET))(this, F001312809ED3B48, F07B6055D5A1CF3E);
		}

		::System::Void SendData(::System::Int32 E9F55835A120476D, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Action* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_SENDDATA_OFFSET))(this, E9F55835A120476D, AB86B43DFE29D347, BF13A1A710717AD3);
		}

		::System::Void FlushMsgCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_FLUSHMSGCOUNT_OFFSET))(this);
		}

		::System::Void CountAbilityByIds(::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::Single>>* E3827B398F580F64)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_COUNTABILITYBYIDS_OFFSET))(this, E3827B398F580F64);
		}

		::System::Void UnregisterCmdHandler_2(::HotProto::IHotProtoFacadeFactory* B10EB17492707616, ::System::Action_1<::HotProto::IHotProtoFacade*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::IHotProtoFacadeFactory*, ::System::Action_1<::HotProto::IHotProtoFacade*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_UNREGISTERCMDHANDLER_2_OFFSET))(this, B10EB17492707616, FB24A3D5CE80D662);
		}

		::System::Void PackAndSend(::Proto::IProtoMessage* AB86B43DFE29D347, ::System::Boolean EBC090740FF093C2, ::System::UInt32 BE7163C1AC26419C)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IProtoMessage*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_PACKANDSEND_OFFSET))(this, AB86B43DFE29D347, EBC090740FF093C2, BE7163C1AC26419C);
		}

		static ::System::Boolean IsGloballyEscapedRetcode(::Proto::Retcode EE8C66DB751E5493)
		{
			return ((::System::Boolean(*)(::Proto::Retcode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ISGLOBALLYESCAPEDRETCODE_OFFSET))(EE8C66DB751E5493);
		}

		::System::Void Send(::Proto::IProtoMessage* FC1098411CFB8956, ::System::Action_1<::Google::Protobuf::IMessage*>* B5893F1DC83FA569, ::System::Type* ADF23A41BD746FE0, ::System::Boolean EBC090740FF093C2)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IProtoMessage*, ::System::Action_1<::Google::Protobuf::IMessage*>*, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_SEND_OFFSET))(this, FC1098411CFB8956, B5893F1DC83FA569, ADF23A41BD746FE0, EBC090740FF093C2);
		}

		::System::Void OnShowTipsRsp(::Proto::ShowTipsRsp* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShowTipsRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ONSHOWTIPSRSP_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Void Send_1(::HotProto::IHotProtoFacade* F57FC2D4DBE7DE61, ::HotProto::IHotProtoFacadeFactory* E7B79767CBDC397C, ::System::Action_1<::HotProto::IHotProtoFacade*>* B5893F1DC83FA569, ::System::Boolean EBC090740FF093C2, ::System::Boolean B896C66D29810DB1)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::IHotProtoFacade*, ::HotProto::IHotProtoFacadeFactory*, ::System::Action_1<::HotProto::IHotProtoFacade*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_SEND_1_OFFSET))(this, F57FC2D4DBE7DE61, E7B79767CBDC397C, B5893F1DC83FA569, EBC090740FF093C2, B896C66D29810DB1);
		}

		static ::System::Void RemoveMsgHandler(::System::Collections::Generic::List_1<::System::Object*>* B44570CF77E466FB, ::System::Delegate* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::System::Delegate*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_REMOVEMSGHANDLER_OFFSET))(B44570CF77E466FB, FB24A3D5CE80D662);
		}

		::System::Boolean RegisterLuaCmdHandler(::System::Int32 E9F55835A120476D, ::System::Action_1<::Google::Protobuf::IMessage*>* FB24A3D5CE80D662)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Action_1<::Google::Protobuf::IMessage*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_REGISTERLUACMDHANDLER_OFFSET))(this, E9F55835A120476D, FB24A3D5CE80D662);
		}

		::System::Boolean PreCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_PRECHECK_OFFSET))(this);
		}

		::System::Void TryCreateDic(::miHoYo::HYG::Network::NetHandler_MsgId BEB3EB1483920924, ::System::Boolean FAD2BE9F6B23D7DB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler_MsgId, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_TRYCREATEDIC_OFFSET))(this, BEB3EB1483920924, FAD2BE9F6B23D7DB);
		}

		::System::Void TryCreateAbilityDic(::System::UInt32 A42882F84F6B4979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_TRYCREATEABILITYDIC_OFFSET))(this, A42882F84F6B4979);
		}

		::System::Void Send_2(::System::Int32 E9F55835A120476D, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Action* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_SEND_2_OFFSET))(this, E9F55835A120476D, AB86B43DFE29D347, BF13A1A710717AD3);
		}

		static ::System::Void EndSample()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ENDSAMPLE_OFFSET))();
		}

		::System::String* GetCmdTypeStr(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_GETCMDTYPESTR_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void CheckRectCode(::System::UInt32 E38B49D977DBEB5B, ::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_CHECKRECTCODE_OFFSET))(this, E38B49D977DBEB5B, E4F2DCCA5EBA2BCF);
		}

		::System::Void OnProtoFreqLimitNotify(::Proto::ProtoFreqLimitNotify* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoFreqLimitNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ONPROTOFREQLIMITNOTIFY_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Void CollectAbilityByDoRecurrent(::Proto::ProtoMessageBase* F07B6055D5A1CF3E, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::Single>>* E3827B398F580F64)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProtoMessageBase*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::Single>>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_COLLECTABILITYBYDORECURRENT_OFFSET))(this, F07B6055D5A1CF3E, E3827B398F580F64);
		}

		static ::System::Void BindMsgHandlerType(::miHoYo::HYG::Network::NetHandler_MsgHandler* EF3CA0C8BBD9EF76, ::System::Type* B72F0AC3180BA877)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler_MsgHandler*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_BINDMSGHANDLERTYPE_OFFSET))(EF3CA0C8BBD9EF76, B72F0AC3180BA877);
		}

		::System::Void OnMapPlayMoveRsp(::Proto::MapPlayMoveRsp* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayMoveRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ONMAPPLAYMOVERSP_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Boolean IsEscapeRetCode_1(::System::Type* E513B9D8AA9B046A, ::System::Int32 A315CCB7B9A70099)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_ISESCAPERETCODE_1_OFFSET))(this, E513B9D8AA9B046A, A315CCB7B9A70099);
		}

		::System::Boolean RegisterCmdHandler_4(::System::Action_1<::Google::Protobuf::IMessage*>* FB24A3D5CE80D662, ::System::Type* E513B9D8AA9B046A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::Google::Protobuf::IMessage*>*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_REGISTERCMDHANDLER_4_OFFSET))(this, FB24A3D5CE80D662, E513B9D8AA9B046A);
		}

		::System::Void UnregisterCmdHandler_3(::System::Action_1<::Google::Protobuf::IMessage*>* FB24A3D5CE80D662, ::System::Type* E513B9D8AA9B046A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Google::Protobuf::IMessage*>*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_UNREGISTERCMDHANDLER_3_OFFSET))(this, FB24A3D5CE80D662, E513B9D8AA9B046A);
		}

		static ::System::Boolean TryGetAbilityIdFromNode(::Proto::ProtoMessageBase* B689296A1EA608B3, ::System::UInt32& A42882F84F6B4979, ::System::Single& F0C4195D45FF4AC5)
		{
			return ((::System::Boolean(*)(::Proto::ProtoMessageBase*, ::System::UInt32&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_TRYGETABILITYIDFROMNODE_OFFSET))(B689296A1EA608B3, A42882F84F6B4979, F0C4195D45FF4AC5);
		}

		::System::Void InitCmdDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_INITCMDDIC_OFFSET))(this);
		}

		static ::System::Boolean TryGetSampleMarker(::System::Type* B72F0AC3180BA877, ::System::Delegate* E4049AFEEAFF00B0, ::Unity::Profiling::ProfilerMarker& E782DC0FAA5E38E4)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Delegate*, ::Unity::Profiling::ProfilerMarker&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_TRYGETSAMPLEMARKER_OFFSET))(B72F0AC3180BA877, E4049AFEEAFF00B0, E782DC0FAA5E38E4);
		}

		::System::Void UnregisterLuaCmdHandler(::System::Int32 E9F55835A120476D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_UNREGISTERLUACMDHANDLER_OFFSET))(this, E9F55835A120476D);
		}

		::System::String* GetCmdTypeStr_1(::System::Int32 BEB3EB1483920924)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_GETCMDTYPESTR_1_OFFSET))(this, BEB3EB1483920924);
		}

		static ::System::Void InvokeMsgHandlers(::miHoYo::HYG::Network::NetHandler_MsgHandler* FB24A3D5CE80D662, ::Google::Protobuf::IMessage* F07B6055D5A1CF3E, ::System::Boolean F284BD4945B63B7E, ::System::UInt32 BB65320590C5793D)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Network::NetHandler_MsgHandler*, ::Google::Protobuf::IMessage*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_INVOKEMSGHANDLERS_OFFSET))(FB24A3D5CE80D662, F07B6055D5A1CF3E, F284BD4945B63B7E, BB65320590C5793D);
		}

		::System::Void IniRegHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_INIREGHANDLER_OFFSET))(this);
		}

		::System::Void Send_4(::HotProto::IHotProtoFacade* F6729A6EC1CBACBB, ::System::Boolean EBC090740FF093C2, ::System::Boolean B896C66D29810DB1)
		{
			return ((::System::Void(*)(::PVOID, ::HotProto::IHotProtoFacade*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_SEND_4_OFFSET))(this, F6729A6EC1CBACBB, EBC090740FF093C2, B896C66D29810DB1);
		}

		static ::System::UInt32 get_CurrentReceivedClientSequenceId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_GET_CURRENTRECEIVEDCLIENTSEQUENCEID_OFFSET))();
		}

		::System::Void Send_5(::Proto::IProtoMessage* FC1098411CFB8956, ::System::Boolean EBC090740FF093C2, ::System::Boolean B896C66D29810DB1)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IProtoMessage*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_SEND_5_OFFSET))(this, FC1098411CFB8956, EBC090740FF093C2, B896C66D29810DB1);
		}

		::System::Int32 GetCmdId_1(::System::Type* BA19CB4B7988FA8F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_GETCMDID_1_OFFSET))(this, BA19CB4B7988FA8F);
		}

		::System::Void CountAbility(::System::UInt32 A42882F84F6B4979, ::System::Single F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_COUNTABILITY_OFFSET))(this, A42882F84F6B4979, F0C4195D45FF4AC5);
		}

		static ::System::Void BeginSample(::System::Type* B72F0AC3180BA877, ::miHoYo::HYG::Network::NetHandler_INetMsgHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::System::Type*, ::miHoYo::HYG::Network::NetHandler_INetMsgHandler*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_BEGINSAMPLE_OFFSET))(B72F0AC3180BA877, FB24A3D5CE80D662);
		}
	};
}
