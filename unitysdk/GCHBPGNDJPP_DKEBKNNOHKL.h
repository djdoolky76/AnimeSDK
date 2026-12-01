#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define GCHBPGNDJPP_DKEBKNNOHKL_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x19895EE0)
#define GCHBPGNDJPP_DKEBKNNOHKL_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x19895ED0)
#define GCHBPGNDJPP_DKEBKNNOHKL_NGGIBBMDGBM_OFFSET UNITYSDK_OFFSET(0x19895F00)
#define GCHBPGNDJPP_DKEBKNNOHKL_OCNHEIEMMPN_OFFSET UNITYSDK_OFFSET(0x19895EF0)
#define GCHBPGNDJPP_DKEBKNNOHKL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x19895D00)
#define GCHBPGNDJPP_DKEBKNNOHKL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19895C50)
#define GCHBPGNDJPP_DKEBKNNOHKL__CTOR_OFFSET UNITYSDK_OFFSET(0x19895E40)

inline static constexpr unsigned int GCHBPGNDJPP_DKEBKNNOHKL_TypeDefinitionIndex = 70407;

class GCHBPGNDJPP_DKEBKNNOHKL : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	// static const ::System::String* EPJBCJKHAKM; // 0x0
	::ShaderAniHelp* _ALIGMIAPOFL_k__BackingField; // 0x28
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DKEBKNNOHKL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DKEBKNNOHKL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DKEBKNNOHKL_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DKEBKNNOHKL_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DKEBKNNOHKL_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCNHEIEMMPN(::ShaderAniHelp* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ShaderAniHelp*))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DKEBKNNOHKL_OCNHEIEMMPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::ShaderAniHelp* NGGIBBMDGBM()
	{
		return ((::ShaderAniHelp*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHBPGNDJPP_DKEBKNNOHKL_NGGIBBMDGBM_OFFSET))(this);
	}
};
