#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define CHBNBPAPLAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x184A5EA0)
#define CHBNBPAPLAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x184A5DF0)
#define CHBNBPAPLAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184A5C10)
#define CHBNBPAPLAH__CTOR_OFFSET UNITYSDK_OFFSET(0x184A5E90)

inline static constexpr unsigned int CHBNBPAPLAH_TypeDefinitionIndex = 71953;

class CHBNBPAPLAH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LOKCAIDPPOG; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* HHIEGFGOMKC; // 0x20
	::UnityEngine::RectTransform* DPDDIJBIGIE; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HDFMJLHABNL; // 0x30
	::UnityEngine::RectTransform* CGEBPJMNMDE; // 0x38
	::UnityEngine::GameObject* JPJNFABBNHH; // 0x40
	::UnityEngine::RectTransform* PNDFNAIKMNA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBNBPAPLAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHBNBPAPLAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHBNBPAPLAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBNBPAPLAH_OOMHGIGLFKE_OFFSET))(this);
	}
};
