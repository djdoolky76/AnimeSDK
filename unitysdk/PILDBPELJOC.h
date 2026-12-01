#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define PILDBPELJOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166022F0)
#define PILDBPELJOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16602220)
#define PILDBPELJOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166020B0)
#define PILDBPELJOC__CTOR_OFFSET UNITYSDK_OFFSET(0x166022E0)

inline static constexpr unsigned int PILDBPELJOC_TypeDefinitionIndex = 46573;

class PILDBPELJOC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x18
	::EBCLJGKEICM* JKEHFBCPHID; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PILDBPELJOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PILDBPELJOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PILDBPELJOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PILDBPELJOC_OOMHGIGLFKE_OFFSET))(this);
	}
};
