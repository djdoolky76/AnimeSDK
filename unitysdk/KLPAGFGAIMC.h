#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class ParticleSystem; }

#define KLPAGFGAIMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A6EA420)
#define KLPAGFGAIMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A6EA340)
#define KLPAGFGAIMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6EA410)

inline static constexpr unsigned int KLPAGFGAIMC_TypeDefinitionIndex = 48043;

class KLPAGFGAIMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::ParticleSystem* JNFOJCNOFLH; // 0x18
	::UnityEngine::ParticleSystem* FDHCBIMIKIC; // 0x20
	::UnityEngine::ParticleSystem* HEKPBLFECLL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPAGFGAIMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLPAGFGAIMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLPAGFGAIMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
