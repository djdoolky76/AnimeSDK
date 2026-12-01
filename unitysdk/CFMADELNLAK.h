#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define CFMADELNLAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18378150)
#define CFMADELNLAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18378080)
#define CFMADELNLAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18377F00)
#define CFMADELNLAK__CTOR_OFFSET UNITYSDK_OFFSET(0x18378140)

inline static constexpr unsigned int CFMADELNLAK_TypeDefinitionIndex = 91674;

class CFMADELNLAK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x18
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x20
	::UnityEngine::Transform* CIBLMOCHKEE; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMADELNLAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFMADELNLAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFMADELNLAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFMADELNLAK_OOMHGIGLFKE_OFFSET))(this);
	}
};
