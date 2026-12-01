#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace RootMotion::FinalIK { class IKSolver_UpdateDelegate; }

#define HNLIFEJPAMC_EMJHKPCANBG_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0xD00AF00)
#define HNLIFEJPAMC_EMJHKPCANBG__CTOR_OFFSET UNITYSDK_OFFSET(0xD00AEF0)

inline static constexpr unsigned int HNLIFEJPAMC_EMJHKPCANBG_TypeDefinitionIndex = 63066;

class HNLIFEJPAMC_EMJHKPCANBG : public ::System::Object
{
public:
	::RootMotion::FinalIK::IKSolver_UpdateDelegate* KDIGOLHHNFB; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_EMJHKPCANBG__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLIFEJPAMC_EMJHKPCANBG_INOFLBEADEP_OFFSET))(this);
	}
};
