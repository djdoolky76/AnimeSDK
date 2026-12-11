#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class AllGalaxyDataNotify; }
namespace Proto { class ExchangeStarBeaconRsp; }
namespace Proto { class Galaxy; }
namespace Proto { class GalaxyData; }
namespace Proto { class GalaxyDataNotify; }
namespace Proto { class GalaxyNotify; }
namespace Proto { class StellarSeaStarData; }
namespace Proto { class StellarSeaStarDataNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_CLEARCURISLANDDATA_OFFSET UNITYSDK_OFFSET(0xA084930)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_EXCHANGESTARBEACONREQ_OFFSET UNITYSDK_OFFSET(0xA085050)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_GET_CURISLANDDATA_OFFSET UNITYSDK_OFFSET(0xA0845D0)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONALLGALAXYDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xA084650)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONEXCHANGESTARBEACONRSP_OFFSET UNITYSDK_OFFSET(0xA084F70)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONGALAXYDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xA084820)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONGALAXYNOTIFY_OFFSET UNITYSDK_OFFSET(0xA084A20)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONSTELLARSEASTARDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xA0843D0)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_RELEASECACHEDPROTOREFS_OFFSET UNITYSDK_OFFSET(0xA0842A0)
#define MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA084160)

namespace miHoYo::HYG::StarExplorePrepare
{
	inline static constexpr unsigned int StarExplorePrepareData_TypeDefinitionIndex = 2545;

	class StarExplorePrepareData : public ::System::Object
	{
	public:
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* visitGalaxyTypeList; // 0x10
		::HYGProtoTool::ProtoRef_1<::Proto::StellarSeaStarData*> _curIslandDataRef; // 0x18
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* galaxyNotifyNpcLastGoStarTimeDic; // 0x28
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::Galaxy*>* galaxyIdToGalaxyDataDic; // 0x30
		::HYGProtoTool::ProtoList_1<::Proto::GalaxyData*>* galaxyDataList; // 0x38
		::System::UInt32 lastDestStarId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA__CTOR_OFFSET))(this);
		}

		::System::Void ReleaseCachedProtoRefs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_RELEASECACHEDPROTOREFS_OFFSET))(this);
		}

		::System::Void OnStellarSeaStarDataNotify(::Proto::StellarSeaStarDataNotify* F91C11155DB8173A)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONSTELLARSEASTARDATANOTIFY_OFFSET))(this, F91C11155DB8173A);
		}

		::System::Void OnAllGalaxyDataNotify(::Proto::AllGalaxyDataNotify* BBF42C0018CF2B9E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGalaxyDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONALLGALAXYDATANOTIFY_OFFSET))(this, BBF42C0018CF2B9E);
		}

		::Proto::StellarSeaStarData* get_curIslandData()
		{
			return ((::Proto::StellarSeaStarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_GET_CURISLANDDATA_OFFSET))(this);
		}

		::System::Void OnGalaxyDataNotify(::Proto::GalaxyDataNotify* A7B7E2A22B5C4A0C)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONGALAXYDATANOTIFY_OFFSET))(this, A7B7E2A22B5C4A0C);
		}

		::System::Void ClearCurIslandData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_CLEARCURISLANDDATA_OFFSET))(this);
		}

		::System::Void OnGalaxyNotify(::Proto::GalaxyNotify* EFFEF926E0F9F12A)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONGALAXYNOTIFY_OFFSET))(this, EFFEF926E0F9F12A);
		}

		::System::Void OnExchangeStarBeaconRsp(::Proto::ExchangeStarBeaconRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeStarBeaconRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_ONEXCHANGESTARBEACONRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void ExchangeStarBeaconReq()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREPREPARE_STAREXPLOREPREPAREDATA_EXCHANGESTARBEACONREQ_OFFSET))(this);
		}
	};
}
