#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define FAFPHOFCDJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156F54D0)
#define FAFPHOFCDJC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156F5390)
#define FAFPHOFCDJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156F51B0)
#define FAFPHOFCDJC__CTOR_OFFSET UNITYSDK_OFFSET(0x156F54C0)

inline static constexpr unsigned int FAFPHOFCDJC_TypeDefinitionIndex = 95437;

class FAFPHOFCDJC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IOHMOOKCOOL; // 0x18
	::UnityEngine::Transform* NBGANCGFJFB; // 0x20
	::EBCLJGKEICM* FHKGIHLDPCG; // 0x28
	::FBHGBBPGIDE* IHAFFBOMJKC; // 0x30
	::FBHGBBPGIDE* INECNGJOPNG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFPHOFCDJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FAFPHOFCDJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFPHOFCDJC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FAFPHOFCDJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
