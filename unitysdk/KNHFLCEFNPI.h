#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KNHFLCEFNPI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168DCD00)
#define KNHFLCEFNPI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168DCC30)
#define KNHFLCEFNPI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168DCA60)
#define KNHFLCEFNPI__CTOR_OFFSET UNITYSDK_OFFSET(0x168DCCF0)

inline static constexpr unsigned int KNHFLCEFNPI_TypeDefinitionIndex = 39914;

class KNHFLCEFNPI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x20
	::UnityEngine::GameObject* HNOEGMGMBJB; // 0x28
	::UnityEngine::GameObject* EBMIHBLJCBC; // 0x30
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::UnityEngine::GameObject* BAFHKOKHENC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHFLCEFNPI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNHFLCEFNPI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHFLCEFNPI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNHFLCEFNPI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
