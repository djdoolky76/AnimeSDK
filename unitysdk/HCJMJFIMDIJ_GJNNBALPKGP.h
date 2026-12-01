#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define HCJMJFIMDIJ_GJNNBALPKGP_BCIAIKNKCFN_OFFSET UNITYSDK_OFFSET(0x11740310)
#define HCJMJFIMDIJ_GJNNBALPKGP_BLAJCFFEAFD_OFFSET UNITYSDK_OFFSET(0x11740290)
#define HCJMJFIMDIJ_GJNNBALPKGP_OFLIDCDINLG_OFFSET UNITYSDK_OFFSET(0x117403A0)
#define HCJMJFIMDIJ_GJNNBALPKGP__CTOR_OFFSET UNITYSDK_OFFSET(0x11740280)

inline static constexpr unsigned int HCJMJFIMDIJ_GJNNBALPKGP_TypeDefinitionIndex = 72532;

class HCJMJFIMDIJ_GJNNBALPKGP : public ::System::Object
{
public:
	::UnityEngine::Material* EEJLDNGFGPL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_GJNNBALPKGP__CTOR_OFFSET))(this);
	}

	::System::Void BLAJCFFEAFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_GJNNBALPKGP_BLAJCFFEAFD_OFFSET))(this);
	}

	::System::Void BCIAIKNKCFN(::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_GJNNBALPKGP_BCIAIKNKCFN_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Single OFLIDCDINLG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_GJNNBALPKGP_OFLIDCDINLG_OFFSET))(this);
	}
};
