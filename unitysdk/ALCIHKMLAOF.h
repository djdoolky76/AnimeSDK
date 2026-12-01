#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCNIELPICKL.h"
#include "unitysdk/UnityEngine/Vector3.h"

class POLGGAHKAMB;
namespace MoleMole::Battle { class Entity; }

#define ALCIHKMLAOF_APPCFEPLGBK_OFFSET UNITYSDK_OFFSET(0x14C48C60)
#define ALCIHKMLAOF_DFKLILGHALB_OFFSET UNITYSDK_OFFSET(0x14C48D80)
#define ALCIHKMLAOF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14C48BC0)
#define ALCIHKMLAOF_FOPGJIOJLHN_OFFSET UNITYSDK_OFFSET(0x14C48B40)
#define ALCIHKMLAOF_GMJICAMHLOA_OFFSET UNITYSDK_OFFSET(0x14C48310)
#define ALCIHKMLAOF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14C490B0)
#define ALCIHKMLAOF_NPICDBNGGDG_OFFSET UNITYSDK_OFFSET(0x14C48CF0)
#define ALCIHKMLAOF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C48C50)

inline static constexpr unsigned int ALCIHKMLAOF_TypeDefinitionIndex = 62256;

class ALCIHKMLAOF : public ::GCNIELPICKL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCIHKMLAOF__CTOR_OFFSET))(this);
	}

	::System::Void GMJICAMHLOA(::MoleMole::Battle::Entity* DLAPNBIPBHN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALCIHKMLAOF_GMJICAMHLOA_OFFSET))(this, DLAPNBIPBHN);
	}

	::System::Void FOPGJIOJLHN(::POLGGAHKAMB* MKKOCPPABJN)
	{
		return ((::System::Void(*)(::PVOID, ::POLGGAHKAMB*))((::PBYTE)hIl2Cpp + ALCIHKMLAOF_FOPGJIOJLHN_OFFSET))(this, MKKOCPPABJN);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCIHKMLAOF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void APPCFEPLGBK(::POLGGAHKAMB* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::POLGGAHKAMB*))((::PBYTE)hIl2Cpp + ALCIHKMLAOF_APPCFEPLGBK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NPICDBNGGDG(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALCIHKMLAOF_NPICDBNGGDG_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Battle::Entity* DFKLILGHALB(::System::Int32 NOANICJLIOM, ::System::UInt32 PDDLLOAAJLK, ::System::UInt32 OMIFCNFPOFK, ::System::UInt32 BIJBENGNAJI, ::System::Boolean LNJMBKPMPDP, ::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single NJNIPMNKNGN)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + ALCIHKMLAOF_DFKLILGHALB_OFFSET))(this, NOANICJLIOM, PDDLLOAAJLK, OMIFCNFPOFK, BIJBENGNAJI, LNJMBKPMPDP, DPMGKOELAAK, NJNIPMNKNGN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCIHKMLAOF_KNGGFBIANFE_OFFSET))(this);
	}
};
