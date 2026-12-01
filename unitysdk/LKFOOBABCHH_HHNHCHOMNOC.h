#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define LKFOOBABCHH_HHNHCHOMNOC_DALJNIHOOIN_OFFSET UNITYSDK_OFFSET(0x1AFCB350)
#define LKFOOBABCHH_HHNHCHOMNOC_EKNNFBDJJNJ_OFFSET UNITYSDK_OFFSET(0x1AFCB340)
#define LKFOOBABCHH_HHNHCHOMNOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AFCB2A0)
#define LKFOOBABCHH_HHNHCHOMNOC_JHALDCCKADE_OFFSET UNITYSDK_OFFSET(0x1AFCB280)
#define LKFOOBABCHH_HHNHCHOMNOC_PILGCOJFGNN_OFFSET UNITYSDK_OFFSET(0x1AFCB290)
#define LKFOOBABCHH_HHNHCHOMNOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFCB1C0)
#define LKFOOBABCHH_HHNHCHOMNOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCB270)

inline static constexpr unsigned int LKFOOBABCHH_HHNHCHOMNOC_TypeDefinitionIndex = 52735;

class LKFOOBABCHH_HHNHCHOMNOC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _FCJEPKOCJKH_k__BackingField; // 0x18
	::UnityEngine::GameObject* _MLBKDNOAKIJ_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOOBABCHH_HHNHCHOMNOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKFOOBABCHH_HHNHCHOMNOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void JHALDCCKADE(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LKFOOBABCHH_HHNHCHOMNOC_JHALDCCKADE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PILGCOJFGNN(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LKFOOBABCHH_HHNHCHOMNOC_PILGCOJFGNN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKFOOBABCHH_HHNHCHOMNOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* EKNNFBDJJNJ()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOOBABCHH_HHNHCHOMNOC_EKNNFBDJJNJ_OFFSET))(this);
	}

	::UnityEngine::GameObject* DALJNIHOOIN()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFOOBABCHH_HHNHCHOMNOC_DALJNIHOOIN_OFFSET))(this);
	}
};
