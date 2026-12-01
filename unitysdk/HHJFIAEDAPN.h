#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define HHJFIAEDAPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xCFFA610)
#define HHJFIAEDAPN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xCFFA540)
#define HHJFIAEDAPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xCFFA3D0)
#define HHJFIAEDAPN__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFA600)

inline static constexpr unsigned int HHJFIAEDAPN_TypeDefinitionIndex = 64439;

class HHJFIAEDAPN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x18
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJFIAEDAPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHJFIAEDAPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJFIAEDAPN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HHJFIAEDAPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
