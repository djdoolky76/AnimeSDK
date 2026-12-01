#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MOKICCLPMOD;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class HitWallCameraShakeConfig; }

#define HGBJGBIDDPO_BPMMJJKCNBO_OFFSET UNITYSDK_OFFSET(0x1A3F4090)
#define HGBJGBIDDPO_KECKMKPOJCE_OFFSET UNITYSDK_OFFSET(0x1A3F4020)
#define HGBJGBIDDPO_NMEIOBJLHGH_OFFSET UNITYSDK_OFFSET(0x1A3F40A0)
#define HGBJGBIDDPO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F4080)

inline static constexpr unsigned int HGBJGBIDDPO_TypeDefinitionIndex = 97066;

class HGBJGBIDDPO : public ::System::Object
{
public:
	::MOKICCLPMOD* CEJBEHBLIAG; // 0x10
	::MoleMole::Config::HitWallCameraShakeConfig* ILNNLJBMNLL; // 0x18
	::MoleMole::Battle::Entity* _DAOLCFPNIIA_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBJGBIDDPO__CTOR_OFFSET))(this);
	}

	::System::Void KECKMKPOJCE(::MOKICCLPMOD* PEOBELCAMHD, ::MoleMole::Config::HitWallCameraShakeConfig* MPLGAMEFOOD)
	{
		return ((::System::Void(*)(::PVOID, ::MOKICCLPMOD*, ::MoleMole::Config::HitWallCameraShakeConfig*))((::PBYTE)hIl2Cpp + HGBJGBIDDPO_KECKMKPOJCE_OFFSET))(this, PEOBELCAMHD, MPLGAMEFOOD);
	}

	::System::Void BPMMJJKCNBO(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HGBJGBIDDPO_BPMMJJKCNBO_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::Entity* NMEIOBJLHGH()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBJGBIDDPO_NMEIOBJLHGH_OFFSET))(this);
	}
};
