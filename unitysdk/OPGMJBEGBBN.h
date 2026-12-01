#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define OPGMJBEGBBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D58D30)
#define OPGMJBEGBBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D58CA0)
#define OPGMJBEGBBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D58B30)
#define OPGMJBEGBBN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D58D20)

inline static constexpr unsigned int OPGMJBEGBBN_TypeDefinitionIndex = 63549;

class OPGMJBEGBBN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::UnityEngine::RectTransform* KCFPPICLAHI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGMJBEGBBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPGMJBEGBBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPGMJBEGBBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGMJBEGBBN_OOMHGIGLFKE_OFFSET))(this);
	}
};
