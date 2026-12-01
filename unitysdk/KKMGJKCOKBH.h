#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNFDMNECHFD.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class GFGLPJPJPHG;
class HHNMCKBIJAE;
class MNAAEEIBKEJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKMGJKCOKBH_AGNKCPBFHAA_OFFSET UNITYSDK_OFFSET(0x16B9D7A0)
#define KKMGJKCOKBH_FANGOBNINGE_OFFSET UNITYSDK_OFFSET(0x16B9D990)
#define KKMGJKCOKBH_FPLLAINPFOI_OFFSET UNITYSDK_OFFSET(0x16B9DBA0)
#define KKMGJKCOKBH_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x16B9D9F0)
#define KKMGJKCOKBH_KOLHBENOADO_OFFSET UNITYSDK_OFFSET(0x16B9DB10)
#define KKMGJKCOKBH_PAGNKGPIBBM_OFFSET UNITYSDK_OFFSET(0x16B9DB00)
#define KKMGJKCOKBH_PLBEJOJMFLE_OFFSET UNITYSDK_OFFSET(0x16B9D390)
#define KKMGJKCOKBH__CTOR_OFFSET UNITYSDK_OFFSET(0x16B9DAF0)

inline static constexpr unsigned int KKMGJKCOKBH_TypeDefinitionIndex = 96494;

class KKMGJKCOKBH : public ::PNFDMNECHFD
{
public:
	::HHNMCKBIJAE* PPCNICOBGEJ; // 0x90
	::GFGLPJPJPHG* BPDLOLKGBDO; // 0x98
	::MNAAEEIBKEJ* ICKLILOPFMP; // 0xA0
	::BCELJLLOAFK* BJDHCJHDEND; // 0xA8
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* NNPDDMPGHDB; // 0xB0
	::DKDEPLEBEDP* AHEAAPBDNFH; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMGJKCOKBH__CTOR_OFFSET))(this);
	}

	::System::Boolean PLBEJOJMFLE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMGJKCOKBH_PLBEJOJMFLE_OFFSET))(this);
	}

	::System::Boolean AGNKCPBFHAA(::UnityEngine::Vector3 FKJFDNEMOMG, ::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KKMGJKCOKBH_AGNKCPBFHAA_OFFSET))(this, FKJFDNEMOMG, DPMGKOELAAK);
	}

	::System::Void FANGOBNINGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMGJKCOKBH_FANGOBNINGE_OFFSET))(this);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMGJKCOKBH_JFIIECMHLBO_OFFSET))(this);
	}

	::System::Void PAGNKGPIBBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMGJKCOKBH_PAGNKGPIBBM_OFFSET))(this);
	}

	::System::Void KOLHBENOADO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMGJKCOKBH_KOLHBENOADO_OFFSET))(this);
	}

	::System::Boolean FPLLAINPFOI(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Vector3 HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KKMGJKCOKBH_FPLLAINPFOI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
