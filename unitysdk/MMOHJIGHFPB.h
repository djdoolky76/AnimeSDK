#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJBFIOIPNMG.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/HACCDNHKJKE.h"

class JLHOCCPKFPD;

#define MMOHJIGHFPB_BMGIGDJOAEA_OFFSET UNITYSDK_OFFSET(0x1277F430)
#define MMOHJIGHFPB_CCEABLMGOAJ_OFFSET UNITYSDK_OFFSET(0x1277F6D0)
#define MMOHJIGHFPB_DPLKOFIHEHK_OFFSET UNITYSDK_OFFSET(0x1277F170)
#define MMOHJIGHFPB_FJOJNOJJOJP_OFFSET UNITYSDK_OFFSET(0x1277F780)
#define MMOHJIGHFPB_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1277F1B0)
#define MMOHJIGHFPB_LFPJBOPLKGC_OFFSET UNITYSDK_OFFSET(0x1277F810)
#define MMOHJIGHFPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1277F6C0)

inline static constexpr unsigned int MMOHJIGHFPB_TypeDefinitionIndex = 90298;

class MMOHJIGHFPB : public ::LJBFIOIPNMG
{
public:
	::JLHOCCPKFPD* HIHIIJFCGHI; // 0x10
	::UnityEngine::Vector3 KEEAOKKEBJL; // 0x18
	::System::Single FEFDHGOFFMF; // 0x24
	::UnityEngine::Vector3 PDLHPFJMCKE; // 0x28
	::UnityEngine::Vector3 EBCGBJJOGMC; // 0x34
	::UnityEngine::Vector3 OACGFCIFMIA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOHJIGHFPB__CTOR_OFFSET))(this);
	}

	::System::Boolean DPLKOFIHEHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOHJIGHFPB_DPLKOFIHEHK_OFFSET))(this);
	}

	::HACCDNHKJKE KFACLCGMDDO(::System::Single NBEGCDAHBFN)
	{
		return ((::HACCDNHKJKE(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MMOHJIGHFPB_KFACLCGMDDO_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void BMGIGDJOAEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOHJIGHFPB_BMGIGDJOAEA_OFFSET))(this);
	}

	::HACCDNHKJKE CCEABLMGOAJ(::System::Single JHCNJMPAMGC)
	{
		return ((::HACCDNHKJKE(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MMOHJIGHFPB_CCEABLMGOAJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FJOJNOJJOJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOHJIGHFPB_FJOJNOJJOJP_OFFSET))(this);
	}

	::System::Void LFPJBOPLKGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOHJIGHFPB_LFPJBOPLKGC_OFFSET))(this);
	}
};
