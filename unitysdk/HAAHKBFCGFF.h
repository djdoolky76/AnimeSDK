#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define HAAHKBFCGFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178A70D0)
#define HAAHKBFCGFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178A7000)
#define HAAHKBFCGFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178A6E90)
#define HAAHKBFCGFF__CTOR_OFFSET UNITYSDK_OFFSET(0x178A70C0)

inline static constexpr unsigned int HAAHKBFCGFF_TypeDefinitionIndex = 72902;

class HAAHKBFCGFF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::GameObject* BJMACKCEJGG; // 0x20
	::UnityEngine::GameObject* NIPCALKCACI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAHKBFCGFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAAHKBFCGFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAHKBFCGFF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAAHKBFCGFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
