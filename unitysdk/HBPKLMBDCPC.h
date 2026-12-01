#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAFMKHDJMON.h"
#include "unitysdk/OFMIFDEOMKJ.h"

namespace MoleMole::Project::Config { class ControlPointData; }
namespace MoleMole::Project::Config { class CurvePointData; }
namespace MoleMole::Project::Config { class CurvySplineData; }
namespace MoleMole::Project::Config { class DetectionPointData; }
namespace MoleMole::Project::Config { class LevelData; }
namespace MoleMole::Project::Config { class NoDetectionZoneData; }
namespace MoleMole::Project::Config { class TargetPointData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HBPKLMBDCPC_AKMPNMPHBNJ_OFFSET UNITYSDK_OFFSET(0x188F42D0)
#define HBPKLMBDCPC_BGOHBHBAELJ_OFFSET UNITYSDK_OFFSET(0x188F3AF0)
#define HBPKLMBDCPC_CHCGOEIIEDH_OFFSET UNITYSDK_OFFSET(0x188F4C70)
#define HBPKLMBDCPC_DOLHIIAMONM_OFFSET UNITYSDK_OFFSET(0x188F2650)
#define HBPKLMBDCPC_ECPKFHKACMB_OFFSET UNITYSDK_OFFSET(0x188F6A60)
#define HBPKLMBDCPC_EHCMGBPECKC_OFFSET UNITYSDK_OFFSET(0x188F27F0)
#define HBPKLMBDCPC_FIJKBMKDBKM_OFFSET UNITYSDK_OFFSET(0x188F24F0)
#define HBPKLMBDCPC_GBKDCDCCOOG_OFFSET UNITYSDK_OFFSET(0x188F6560)
#define HBPKLMBDCPC_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x188F2420)
#define HBPKLMBDCPC_NBKAEPPGBFH_OFFSET UNITYSDK_OFFSET(0x188F1930)
#define HBPKLMBDCPC_OFEDOIGDHNP_OFFSET UNITYSDK_OFFSET(0x188F2E90)
#define HBPKLMBDCPC_OKHAAPLBIAC_OFFSET UNITYSDK_OFFSET(0x188F3530)
#define HBPKLMBDCPC_POHMFMGJHNP_OFFSET UNITYSDK_OFFSET(0x188F1A00)
#define HBPKLMBDCPC_PPAEGPPEKJD_OFFSET UNITYSDK_OFFSET(0x188F2720)
#define HBPKLMBDCPC_PPLIPHAAMKD_OFFSET UNITYSDK_OFFSET(0x188F2350)
#define HBPKLMBDCPC__CTOR_OFFSET UNITYSDK_OFFSET(0x188F1920)

inline static constexpr unsigned int HBPKLMBDCPC_TypeDefinitionIndex = 17604;

class HBPKLMBDCPC : public ::KAFMKHDJMON
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Project::Config::TargetPointData*>* OELNKFCHEBJ; // 0x20
	::System::String* HBABONFFIND; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Project::Config::NoDetectionZoneData*>* HOFHHKGFKCP; // 0x30
	::System::Collections::Generic::List_1<::MoleMole::Project::Config::ControlPointData*>* CFAOBNIJEBF; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::Project::Config::CurvePointData*>* BCJFDNGFCME; // 0x40
	::MoleMole::Project::Config::CurvySplineData* EPGICMEPBIB; // 0x48
	::MoleMole::Project::Config::DetectionPointData* BIPDMABEING; // 0x50
	::MoleMole::Project::Config::CurvySplineData* EFGJODBEOJJ; // 0x58
	::System::Collections::Generic::List_1<::MoleMole::Project::Config::ControlPointData*>* LGFONIJANAJ; // 0x60
	::System::Int32 HONCHCEHIOP; // 0x68
	::System::Int32 HIMMJIPJBLE; // 0x6C
	::System::Byte NALJFKDIGOE; // 0x70
	::System::Byte IBBLKMJBGBE; // 0x71
	::System::Byte _padding0[0x2];
	::OFMIFDEOMKJ PCBPDNJABBF; // 0x74
	::System::Int32 IFENMEKFLNB; // 0x78
	::System::Int32 HINDOLFNLFD; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC__CTOR_OFFSET))(this);
	}

	::System::Int32 NBKAEPPGBFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_NBKAEPPGBFH_OFFSET))(this);
	}

	::MoleMole::Project::Config::LevelData* POHMFMGJHNP()
	{
		return ((::MoleMole::Project::Config::LevelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_POHMFMGJHNP_OFFSET))(this);
	}

	::OFMIFDEOMKJ PPAEGPPEKJD()
	{
		return ((::OFMIFDEOMKJ(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_PPAEGPPEKJD_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 DOLHIIAMONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_DOLHIIAMONM_OFFSET))(this);
	}

	::MoleMole::Project::Config::CurvySplineData* GBKDCDCCOOG()
	{
		return ((::MoleMole::Project::Config::CurvySplineData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_GBKDCDCCOOG_OFFSET))(this);
	}

	::System::String* FIJKBMKDBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_FIJKBMKDBKM_OFFSET))(this);
	}

	::MoleMole::Project::Config::DetectionPointData* AKMPNMPHBNJ()
	{
		return ((::MoleMole::Project::Config::DetectionPointData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_AKMPNMPHBNJ_OFFSET))(this);
	}

	::System::Int32 PPLIPHAAMKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_PPLIPHAAMKD_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Project::Config::ControlPointData*>* OFEDOIGDHNP()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Project::Config::ControlPointData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_OFEDOIGDHNP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Project::Config::NoDetectionZoneData*>* CHCGOEIIEDH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Project::Config::NoDetectionZoneData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_CHCGOEIIEDH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Project::Config::ControlPointData*>* EHCMGBPECKC()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Project::Config::ControlPointData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_EHCMGBPECKC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Project::Config::CurvePointData*>* OKHAAPLBIAC()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Project::Config::CurvePointData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_OKHAAPLBIAC_OFFSET))(this);
	}

	::MoleMole::Project::Config::CurvySplineData* ECPKFHKACMB()
	{
		return ((::MoleMole::Project::Config::CurvySplineData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_ECPKFHKACMB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Project::Config::TargetPointData*>* BGOHBHBAELJ()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Project::Config::TargetPointData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBPKLMBDCPC_BGOHBHBAELJ_OFFSET))(this);
	}
};
