#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKKKBIEKCAK.h"
#include "unitysdk/MPKJIJNCOID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BCMLKAGABGG.h"
#include "unitysdk/BPBBOPNNJFH.h"
#include "unitysdk/CNMOHAAPDCE_COGIKKOHBKJ.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class HumanCannonballCameraConfig; }

#define CNMOHAAPDCE_CIFGDGBMAPF_OFFSET UNITYSDK_OFFSET(0x19626830)
#define CNMOHAAPDCE_FPPHOLGGEIH_OFFSET UNITYSDK_OFFSET(0x19624FB0)
#define CNMOHAAPDCE_HGLLOGCJAFC_OFFSET UNITYSDK_OFFSET(0x19624E90)
#define CNMOHAAPDCE_LAKIMHMPMDO_OFFSET UNITYSDK_OFFSET(0x19624F40)
#define CNMOHAAPDCE_NGGIOOFLLCL_OFFSET UNITYSDK_OFFSET(0x196250A0)
#define CNMOHAAPDCE_NGNALLKCKMG_OFFSET UNITYSDK_OFFSET(0x196251E0)
#define CNMOHAAPDCE_OMHDLBBKJNK_OFFSET UNITYSDK_OFFSET(0x19624F70)
#define CNMOHAAPDCE__CTOR_OFFSET UNITYSDK_OFFSET(0x19624E80)

inline static constexpr unsigned int CNMOHAAPDCE_TypeDefinitionIndex = 51023;

class CNMOHAAPDCE : public ::System::Object
{
public:
	// static const ::System::Single IFDNNNJBBCO; // 0x0
	// static const ::System::Single MDMCFCGHMMD; // 0x0
	// static const ::System::Single MBMCOBCKGGM; // 0x0
	// static const ::System::Single CAEANLIPHNM; // 0x0
	::System::Single MIDAFPGJBCJ; // 0x10
	::KKKKBIEKCAK _CCKNDJOALLG_k__BackingField; // 0x14
	::System::Single KHLELPEPDBH; // 0x6C
	::System::Single PEINFCKOJHC; // 0x70
	::System::Boolean HGNGHBCAOFH; // 0x74
	::System::Boolean ALKCGIOOJGE; // 0x75

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMOHAAPDCE__CTOR_OFFSET))(this);
	}

	static ::System::Boolean HGLLOGCJAFC(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_HGLLOGCJAFC_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void LAKIMHMPMDO(::KKKKBIEKCAK HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KKKKBIEKCAK))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_LAKIMHMPMDO_OFFSET))(this, HNKPIJBBEMN);
	}

	::KKKKBIEKCAK OMHDLBBKJNK()
	{
		return ((::KKKKBIEKCAK(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_OMHDLBBKJNK_OFFSET))(this);
	}

	static ::System::Single FPPHOLGGEIH(::System::Single APEHEPFBIBB, ::MoleMole::Config::HumanCannonballCameraConfig* GOPGFMPGLAA)
	{
		return ((::System::Single(*)(::System::Single, ::MoleMole::Config::HumanCannonballCameraConfig*))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_FPPHOLGGEIH_OFFSET))(APEHEPFBIBB, GOPGFMPGLAA);
	}

	::System::Boolean NGNALLKCKMG(::BCMLKAGABGG OEPKJEENNNP, ::MoleMole::Config::HumanCannonballCameraConfig* HBJOMBHDEDL, ::System::Single NLEAFBJDNLE, ::System::Single IJIFFMIGOEJ, ::System::Single LFKMPKGHPGF, ::System::Single JIFKLPMPILA, ::BPBBOPNNJFH& EODBFBCGLEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::BCMLKAGABGG, ::MoleMole::Config::HumanCannonballCameraConfig*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::BPBBOPNNJFH&))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_NGNALLKCKMG_OFFSET))(this, OEPKJEENNNP, HBJOMBHDEDL, NLEAFBJDNLE, IJIFFMIGOEJ, LFKMPKGHPGF, JIFKLPMPILA, EODBFBCGLEH);
	}

	::System::Single CIFGDGBMAPF(::CNMOHAAPDCE_COGIKKOHBKJ BBIPDMLHLLM, ::MoleMole::Config::HumanCannonballCameraConfig* GOPGFMPGLAA, ::System::Single CONGFOCMNJO, ::System::Single IJIFFMIGOEJ, ::System::Single GIAPJIJPLND, ::System::Single GNLJLBPOPHF, ::MPKJIJNCOID& DNAJPNGGKGF)
	{
		return ((::System::Single(*)(::PVOID, ::CNMOHAAPDCE_COGIKKOHBKJ, ::MoleMole::Config::HumanCannonballCameraConfig*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::MPKJIJNCOID&))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_CIFGDGBMAPF_OFFSET))(this, BBIPDMLHLLM, GOPGFMPGLAA, CONGFOCMNJO, IJIFFMIGOEJ, GIAPJIJPLND, GNLJLBPOPHF, DNAJPNGGKGF);
	}

	static ::System::Single NGGIOOFLLCL(::System::Single IIJILLBLPPG, ::System::Single MGCHIPOCFEC, ::System::Single CNGEOLAGNNJ, ::System::Single PINOEPMCMDB)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_NGGIOOFLLCL_OFFSET))(IIJILLBLPPG, MGCHIPOCFEC, CNGEOLAGNNJ, PINOEPMCMDB);
	}
};
