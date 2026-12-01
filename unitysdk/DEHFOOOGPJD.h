#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define DEHFOOOGPJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C072E0)
#define DEHFOOOGPJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C071A0)
#define DEHFOOOGPJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C06F40)
#define DEHFOOOGPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x17C072D0)

inline static constexpr unsigned int DEHFOOOGPJD_TypeDefinitionIndex = 43531;

class DEHFOOOGPJD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* KPPBDOEDEKF; // 0x18
	::EBCLJGKEICM* JGKGKEEGMPM; // 0x20
	::UnityEngine::RectTransform* IHHJCICEKCB; // 0x28
	::EBCLJGKEICM* JDHAFCJAHIE; // 0x30
	::EBCLJGKEICM* OBHEMGDGIIG; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::EBCLJGKEICM* JDGPCJNPMNC; // 0x48
	::EBCLJGKEICM* NHCOEPAAJMO; // 0x50
	::UnityEngine::UI::Text* OEFKBBEAFEI; // 0x58
	::UnityEngine::UI::Text* IIGFJGIBNGM; // 0x60
	::UnityEngine::UI::Text* BFCGHIHJABG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHFOOOGPJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEHFOOOGPJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHFOOOGPJD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEHFOOOGPJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
