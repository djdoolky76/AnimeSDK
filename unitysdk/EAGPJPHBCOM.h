#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EAGPJPHBCOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161E3990)
#define EAGPJPHBCOM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x161E38C0)
#define EAGPJPHBCOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161E3770)
#define EAGPJPHBCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x161E3980)

inline static constexpr unsigned int EAGPJPHBCOM_TypeDefinitionIndex = 44115;

class EAGPJPHBCOM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGPJPHBCOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EAGPJPHBCOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGPJPHBCOM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EAGPJPHBCOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
