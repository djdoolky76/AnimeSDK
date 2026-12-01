#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define LJNPFCFJKAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183D6570)
#define LJNPFCFJKAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183D64A0)
#define LJNPFCFJKAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183D62F0)
#define LJNPFCFJKAH__CTOR_OFFSET UNITYSDK_OFFSET(0x183D6560)

inline static constexpr unsigned int LJNPFCFJKAH_TypeDefinitionIndex = 94151;

class LJNPFCFJKAH : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* BNGEBGJJEJD; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* FJFMAFDNPBF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* NHJHDILEOLO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNPFCFJKAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJNPFCFJKAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJNPFCFJKAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNPFCFJKAH_OOMHGIGLFKE_OFFSET))(this);
	}
};
