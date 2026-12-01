#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HACCDNHKJKE.h"

#define LJBFIOIPNMG_BMGIGDJOAEA_OFFSET UNITYSDK_OFFSET(0x16556110)
#define LJBFIOIPNMG_DPLKOFIHEHK_OFFSET UNITYSDK_OFFSET(0x16556060)
#define LJBFIOIPNMG_HFOEKIFNCPF_OFFSET UNITYSDK_OFFSET(0x165561A0)
#define LJBFIOIPNMG_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x165560A0)
#define LJBFIOIPNMG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16556150)
#define LJBFIOIPNMG__CTOR_OFFSET UNITYSDK_OFFSET(0x16556190)

inline static constexpr unsigned int LJBFIOIPNMG_TypeDefinitionIndex = 48477;

class LJBFIOIPNMG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFIOIPNMG__CTOR_OFFSET))(this);
	}

	::System::Boolean DPLKOFIHEHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFIOIPNMG_DPLKOFIHEHK_OFFSET))(this);
	}

	::HACCDNHKJKE KFACLCGMDDO(::System::Single NBEGCDAHBFN)
	{
		return ((::HACCDNHKJKE(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LJBFIOIPNMG_KFACLCGMDDO_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void BMGIGDJOAEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFIOIPNMG_BMGIGDJOAEA_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFIOIPNMG_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void HFOEKIFNCPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFIOIPNMG_HFOEKIFNCPF_OFFSET))(this);
	}
};
