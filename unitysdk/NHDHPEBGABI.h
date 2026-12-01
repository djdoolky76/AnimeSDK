#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define NHDHPEBGABI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1207C070)
#define NHDHPEBGABI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1207BFE0)
#define NHDHPEBGABI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1207BE90)
#define NHDHPEBGABI__CTOR_OFFSET UNITYSDK_OFFSET(0x1207C060)

inline static constexpr unsigned int NHDHPEBGABI_TypeDefinitionIndex = 62422;

class NHDHPEBGABI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LPKAHPNAHFB; // 0x18
	::UnityEngine::UI::Text* MFBCPMKJMAL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDHPEBGABI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHDHPEBGABI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHDHPEBGABI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHDHPEBGABI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
