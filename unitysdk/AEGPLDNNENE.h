#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFMEBNHHCDP.h"
#include "unitysdk/MoleMole/Battle/ProceduralAnimDamperParam.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MGEKAMGBCCL.h"

class CGKHKPFHPAE;

#define AEGPLDNNENE_DDGKLCALDID_OFFSET UNITYSDK_OFFSET(0x1992A7F0)
#define AEGPLDNNENE_DOMHAGGCLBP_OFFSET UNITYSDK_OFFSET(0x1992A6D0)
#define AEGPLDNNENE_GJAKAEJHBOG_OFFSET UNITYSDK_OFFSET(0x1992A7E0)
#define AEGPLDNNENE_IOHIOPCDCBF_OFFSET UNITYSDK_OFFSET(0x1992A780)
#define AEGPLDNNENE_JNKGPKKGAGE_OFFSET UNITYSDK_OFFSET(0x1992A6E0)
#define AEGPLDNNENE__CTOR_OFFSET UNITYSDK_OFFSET(0x1992A7D0)

inline static constexpr unsigned int AEGPLDNNENE_TypeDefinitionIndex = 62009;

class AEGPLDNNENE : public ::System::Object
{
public:
	::MoleMole::Battle::ProceduralAnimDamperParam _EFHKOPDOJPH_k__BackingField; // 0x10
	::UnityEngine::Vector3 MKABGLGIFEH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGPLDNNENE__CTOR_OFFSET))(this);
	}

	::DFMEBNHHCDP DOMHAGGCLBP()
	{
		return ((::DFMEBNHHCDP(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGPLDNNENE_DOMHAGGCLBP_OFFSET))(this);
	}

	::CGKHKPFHPAE* JNKGPKKGAGE(::MGEKAMGBCCL BCHICEFAALO)
	{
		return ((::CGKHKPFHPAE*(*)(::PVOID, ::MGEKAMGBCCL))((::PBYTE)hIl2Cpp + AEGPLDNNENE_JNKGPKKGAGE_OFFSET))(this, BCHICEFAALO);
	}

	::System::Void IOHIOPCDCBF(::CGKHKPFHPAE* DIFMLICNKEM)
	{
		return ((::System::Void(*)(::PVOID, ::CGKHKPFHPAE*))((::PBYTE)hIl2Cpp + AEGPLDNNENE_IOHIOPCDCBF_OFFSET))(this, DIFMLICNKEM);
	}

	::MoleMole::Battle::ProceduralAnimDamperParam GJAKAEJHBOG()
	{
		return ((::MoleMole::Battle::ProceduralAnimDamperParam(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGPLDNNENE_GJAKAEJHBOG_OFFSET))(this);
	}

	::System::Void DDGKLCALDID(::MoleMole::Battle::ProceduralAnimDamperParam HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::ProceduralAnimDamperParam))((::PBYTE)hIl2Cpp + AEGPLDNNENE_DDGKLCALDID_OFFSET))(this, HNKPIJBBEMN);
	}
};
