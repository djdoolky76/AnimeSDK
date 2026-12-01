#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }

#define IEGNNBGCPJM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1699B340)
#define IEGNNBGCPJM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1699B230)
#define IEGNNBGCPJM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1699B080)
#define IEGNNBGCPJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1699B330)

inline static constexpr unsigned int IEGNNBGCPJM_TypeDefinitionIndex = 64570;

class IEGNNBGCPJM : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* BFKGCIOPEDA; // 0x18
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x20
	::EBCLJGKEICM* MFIGGEJGNLJ; // 0x28
	::EBCLJGKEICM* BCNODCMCKGM; // 0x30
	::EBCLJGKEICM* HGEKNBHBJLE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGNNBGCPJM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEGNNBGCPJM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEGNNBGCPJM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEGNNBGCPJM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
