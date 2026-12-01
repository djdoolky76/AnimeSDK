#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define FMNADPOLOGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12D6B1D0)
#define FMNADPOLOGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12D6B100)
#define FMNADPOLOGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12D6AF90)
#define FMNADPOLOGI__CTOR_OFFSET UNITYSDK_OFFSET(0x12D6B1C0)

inline static constexpr unsigned int FMNADPOLOGI_TypeDefinitionIndex = 44364;

class FMNADPOLOGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DOFFJHONBOD; // 0x18
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x20
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNADPOLOGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMNADPOLOGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMNADPOLOGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNADPOLOGI_OOMHGIGLFKE_OFFSET))(this);
	}
};
