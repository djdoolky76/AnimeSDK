#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFAMACGAAND.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GBBPMAEPDNE;

#define GBBPMAEPDNE_ABMCGDOAFIN_KODBIKHJCNB_OFFSET UNITYSDK_OFFSET(0x1BFEB440)
#define GBBPMAEPDNE_ABMCGDOAFIN_KOLEICMKEMM_OFFSET UNITYSDK_OFFSET(0x1BFEB310)
#define GBBPMAEPDNE_ABMCGDOAFIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFEB250)

inline static constexpr unsigned int GBBPMAEPDNE_ABMCGDOAFIN_TypeDefinitionIndex = 84157;

class GBBPMAEPDNE_ABMCGDOAFIN : public ::System::Object
{
public:
	::GBBPMAEPDNE* FNBOEMNMCMG; // 0x10
	::System::Single PKHGPLDOKFB; // 0x18
	::OFAMACGAAND JDILBEAOKBH; // 0x1C
	::System::Single LICOKCONAAK; // 0x3C
	::System::Single CKFJHBPLEHB; // 0x40
	::System::Single OPDACOHPOBD; // 0x44
	::System::Single NFELGMIEFLP; // 0x48
	::OFAMACGAAND GKOKMCGEHLB; // 0x4C
	::UnityEngine::Vector3 DLKFGBDLMKG; // 0x6C
	::UnityEngine::Vector3 EHDEFFJBCJC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_ABMCGDOAFIN__CTOR_OFFSET))(this);
	}

	::System::Void KOLEICMKEMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_ABMCGDOAFIN_KOLEICMKEMM_OFFSET))(this);
	}

	::System::Void KODBIKHJCNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBPMAEPDNE_ABMCGDOAFIN_KODBIKHJCNB_OFFSET))(this);
	}
};
