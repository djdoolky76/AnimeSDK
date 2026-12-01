#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GNFOEOBIBFI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CB6BC0)
#define GNFOEOBIBFI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CB6AF0)
#define GNFOEOBIBFI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CB6980)
#define GNFOEOBIBFI__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB6BB0)

inline static constexpr unsigned int GNFOEOBIBFI_TypeDefinitionIndex = 92431;

class GNFOEOBIBFI : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNFOEOBIBFI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNFOEOBIBFI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNFOEOBIBFI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNFOEOBIBFI_OOMHGIGLFKE_OFFSET))(this);
	}
};
