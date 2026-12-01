#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define DBOMOAONKFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142EE290)
#define DBOMOAONKFH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142EE150)
#define DBOMOAONKFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142EDF50)
#define DBOMOAONKFH__CTOR_OFFSET UNITYSDK_OFFSET(0x142EE280)

inline static constexpr unsigned int DBOMOAONKFH_TypeDefinitionIndex = 63738;

class DBOMOAONKFH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x18
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x20
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x28
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x30
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x38
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x40
	::UnityEngine::Transform* DOFFJHONBOD; // 0x48
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOMOAONKFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBOMOAONKFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOMOAONKFH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBOMOAONKFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
