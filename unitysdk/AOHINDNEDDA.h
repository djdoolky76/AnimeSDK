#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define AOHINDNEDDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D152A00)
#define AOHINDNEDDA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D152930)
#define AOHINDNEDDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D1526D0)
#define AOHINDNEDDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1529F0)

inline static constexpr unsigned int AOHINDNEDDA_TypeDefinitionIndex = 59059;

class AOHINDNEDDA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::RectTransform* OHBNOHKEEDF; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* PMGIEEMJHIM; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HCMIDNNPJPJ; // 0x30
	::UnityEngine::RectTransform* HKMFHINONKE; // 0x38
	::UnityEngine::RectTransform* FFJFPIKHFOI; // 0x40
	::UnityEngine::RectTransform* AHIBHIFNOJE; // 0x48
	::UnityEngine::RectTransform* OLOADJBNFPK; // 0x50
	::UnityEngine::RectTransform* FHAAJDDGFMI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHINDNEDDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOHINDNEDDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOHINDNEDDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHINDNEDDA_OOMHGIGLFKE_OFFSET))(this);
	}
};
