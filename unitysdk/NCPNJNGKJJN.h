#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define NCPNJNGKJJN_AMGAPGHGJBN_OFFSET UNITYSDK_OFFSET(0x10D734F0)
#define NCPNJNGKJJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10D73650)
#define NCPNJNGKJJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10D73410)
#define NCPNJNGKJJN__CTOR_OFFSET UNITYSDK_OFFSET(0x10D73640)

inline static constexpr unsigned int NCPNJNGKJJN_TypeDefinitionIndex = 80089;

class NCPNJNGKJJN : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* BFIHNPFOHBJ; // 0x18
	::UnityEngine::Transform* GHCOIHEAKGK; // 0x20
	::UnityEngine::Transform* JABPCGLAPNE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCPNJNGKJJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCPNJNGKJJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* AMGAPGHGJBN(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCPNJNGKJJN_AMGAPGHGJBN_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NCPNJNGKJJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
