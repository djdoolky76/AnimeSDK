#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define NPOGMPOKBBJ_GHAMBGFJIBG_DALJNIHOOIN_OFFSET UNITYSDK_OFFSET(0x1501CAA0)
#define NPOGMPOKBBJ_GHAMBGFJIBG_EKNNFBDJJNJ_OFFSET UNITYSDK_OFFSET(0x1501CA80)
#define NPOGMPOKBBJ_GHAMBGFJIBG_JHALDCCKADE_OFFSET UNITYSDK_OFFSET(0x1501CAB0)
#define NPOGMPOKBBJ_GHAMBGFJIBG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1501C8B0)
#define NPOGMPOKBBJ_GHAMBGFJIBG_PILGCOJFGNN_OFFSET UNITYSDK_OFFSET(0x1501CA90)
#define NPOGMPOKBBJ_GHAMBGFJIBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1501C800)
#define NPOGMPOKBBJ_GHAMBGFJIBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1501C9F0)

inline static constexpr unsigned int NPOGMPOKBBJ_GHAMBGFJIBG_TypeDefinitionIndex = 67760;

class NPOGMPOKBBJ_GHAMBGFJIBG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EPCDFFEHMFL; // 0x0
	// static const ::System::String* OBEPNEONEIL; // 0x0
	::UnityEngine::GameObject* _FCJEPKOCJKH_k__BackingField; // 0x28
	::UnityEngine::GameObject* _MLBKDNOAKIJ_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOGMPOKBBJ_GHAMBGFJIBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPOGMPOKBBJ_GHAMBGFJIBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::GameObject* EKNNFBDJJNJ()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOGMPOKBBJ_GHAMBGFJIBG_EKNNFBDJJNJ_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOGMPOKBBJ_GHAMBGFJIBG_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void PILGCOJFGNN(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NPOGMPOKBBJ_GHAMBGFJIBG_PILGCOJFGNN_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* DALJNIHOOIN()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPOGMPOKBBJ_GHAMBGFJIBG_DALJNIHOOIN_OFFSET))(this);
	}

	::System::Void JHALDCCKADE(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NPOGMPOKBBJ_GHAMBGFJIBG_JHALDCCKADE_OFFSET))(this, HNKPIJBBEMN);
	}
};
