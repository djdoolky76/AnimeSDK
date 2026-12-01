#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define DOAFBOKKLAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1965A480)
#define DOAFBOKKLAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1965A370)
#define DOAFBOKKLAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1965A1A0)
#define DOAFBOKKLAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1965A470)

inline static constexpr unsigned int DOAFBOKKLAH_TypeDefinitionIndex = 47621;

class DOAFBOKKLAH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x20
	::UnityEngine::Transform* KFHOOKMIHDG; // 0x28
	::FBHGBBPGIDE* BHBLKJLEPNI; // 0x30
	::UnityEngine::Transform* MODOADNHEMH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAFBOKKLAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOAFBOKKLAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOAFBOKKLAH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DOAFBOKKLAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
