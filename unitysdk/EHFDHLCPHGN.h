#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
template <typename T> class GAHFEIFNJIF_1;

#define EHFDHLCPHGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D40780)
#define EHFDHLCPHGN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D40670)
#define EHFDHLCPHGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D404C0)
#define EHFDHLCPHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x16D40770)

inline static constexpr unsigned int EHFDHLCPHGN_TypeDefinitionIndex = 54138;

class EHFDHLCPHGN : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* CAJGLPMCNKJ; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* PCEPODMOONK; // 0x20
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* DICBDAGIDJG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFDHLCPHGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHFDHLCPHGN_OOMHGIGLFKE_OFFSET))(this);
	}
};
