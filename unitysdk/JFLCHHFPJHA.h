#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJBFIOIPNMG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/HACCDNHKJKE.h"

class JLHOCCPKFPD;

#define JFLCHHFPJHA_BMGIGDJOAEA_OFFSET UNITYSDK_OFFSET(0x18271430)
#define JFLCHHFPJHA_CCEABLMGOAJ_OFFSET UNITYSDK_OFFSET(0x18271780)
#define JFLCHHFPJHA_DPLKOFIHEHK_OFFSET UNITYSDK_OFFSET(0x182711E0)
#define JFLCHHFPJHA_FJOJNOJJOJP_OFFSET UNITYSDK_OFFSET(0x18271660)
#define JFLCHHFPJHA_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x18271220)
#define JFLCHHFPJHA_LFPJBOPLKGC_OFFSET UNITYSDK_OFFSET(0x182716F0)
#define JFLCHHFPJHA__CTOR_OFFSET UNITYSDK_OFFSET(0x18271650)

inline static constexpr unsigned int JFLCHHFPJHA_TypeDefinitionIndex = 47240;

class JFLCHHFPJHA : public ::LJBFIOIPNMG
{
public:
	::JLHOCCPKFPD* HIHIIJFCGHI; // 0x10
	::System::Single FEFDHGOFFMF; // 0x18
	::UnityEngine::Vector3 EBCGBJJOGMC; // 0x1C
	::UnityEngine::Vector3 KEEAOKKEBJL; // 0x28
	::UnityEngine::Vector3 OACGFCIFMIA; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCHHFPJHA__CTOR_OFFSET))(this);
	}

	::System::Boolean DPLKOFIHEHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCHHFPJHA_DPLKOFIHEHK_OFFSET))(this);
	}

	::HACCDNHKJKE KFACLCGMDDO(::System::Single NBEGCDAHBFN)
	{
		return ((::HACCDNHKJKE(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JFLCHHFPJHA_KFACLCGMDDO_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void BMGIGDJOAEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCHHFPJHA_BMGIGDJOAEA_OFFSET))(this);
	}

	::System::Boolean FJOJNOJJOJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCHHFPJHA_FJOJNOJJOJP_OFFSET))(this);
	}

	::System::Void LFPJBOPLKGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLCHHFPJHA_LFPJBOPLKGC_OFFSET))(this);
	}

	::HACCDNHKJKE CCEABLMGOAJ(::System::Single JHCNJMPAMGC)
	{
		return ((::HACCDNHKJKE(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JFLCHHFPJHA_CCEABLMGOAJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
