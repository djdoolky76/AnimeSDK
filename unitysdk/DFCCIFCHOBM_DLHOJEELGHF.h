#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define DFCCIFCHOBM_DLHOJEELGHF_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15BA6C40)
#define DFCCIFCHOBM_DLHOJEELGHF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BA6B70)
#define DFCCIFCHOBM_DLHOJEELGHF__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA6DF0)

inline static constexpr unsigned int DFCCIFCHOBM_DLHOJEELGHF_TypeDefinitionIndex = 82571;

class DFCCIFCHOBM_DLHOJEELGHF : public ::IINNDLHGEAO
{
public:
	::UnityEngine::GameObject* HLGLIBPPJCM; // 0x28
	::UnityEngine::GameObject* ECDHGJIJJIO; // 0x30
	::UnityEngine::GameObject* CEDDIFNALDI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_DLHOJEELGHF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_DLHOJEELGHF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_DLHOJEELGHF_PBHNDPLMOKE_OFFSET))(this);
	}
};
