#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define PFJKPGHAPPC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1310CC80)
#define PFJKPGHAPPC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1310CBB0)
#define PFJKPGHAPPC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1310CA60)
#define PFJKPGHAPPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1310CC70)

inline static constexpr unsigned int PFJKPGHAPPC_TypeDefinitionIndex = 51806;

class PFJKPGHAPPC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKPGHAPPC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFJKPGHAPPC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFJKPGHAPPC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJKPGHAPPC_OOMHGIGLFKE_OFFSET))(this);
	}
};
