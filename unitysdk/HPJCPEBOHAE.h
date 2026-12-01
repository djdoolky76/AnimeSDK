#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define HPJCPEBOHAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD014080)
#define HPJCPEBOHAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xD013EE0)
#define HPJCPEBOHAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD013C90)
#define HPJCPEBOHAE__CTOR_OFFSET UNITYSDK_OFFSET(0xD014070)

inline static constexpr unsigned int HPJCPEBOHAE_TypeDefinitionIndex = 73515;

class HPJCPEBOHAE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JHBMDLNNABN; // 0x18
	::EBCLJGKEICM* OKJCIPDKBGL; // 0x20
	::EBCLJGKEICM* OHLOOHOCCEA; // 0x28
	::UnityEngine::Transform* LEHPDAJBBOG; // 0x30
	::EBCLJGKEICM* FICBDAFMGMM; // 0x38
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x40
	::EBCLJGKEICM* KNKLBPLGNEB; // 0x48
	::EBCLJGKEICM* HOBPBAFFHIA; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::Transform* DCJCICLIIMH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCPEBOHAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPJCPEBOHAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPJCPEBOHAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJCPEBOHAE_OOMHGIGLFKE_OFFSET))(this);
	}
};
