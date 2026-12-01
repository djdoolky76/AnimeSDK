#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MDAMANIJLFL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D3596D0)
#define MDAMANIJLFL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D359570)
#define MDAMANIJLFL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D359330)
#define MDAMANIJLFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3596C0)

inline static constexpr unsigned int MDAMANIJLFL_TypeDefinitionIndex = 46848;

class MDAMANIJLFL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* CLEODOLPJOK; // 0x18
	::UnityEngine::GameObject* CGNJMCJPBMI; // 0x20
	::UnityEngine::Transform* DJLACKCAMIJ; // 0x28
	::UnityEngine::GameObject* OPEMILPPMPI; // 0x30
	::EBCLJGKEICM* OJPPBJAELBF; // 0x38
	::UnityEngine::Animation* HMKPFCAJOBD; // 0x40
	::EBCLJGKEICM* ONLCFIDANDC; // 0x48
	::EBCLJGKEICM* LKOCIPKGMPD; // 0x50
	::EBCLJGKEICM* LJNJLBAILFO; // 0x58
	::UnityEngine::GameObject* KBDHOBPJBMP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDAMANIJLFL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDAMANIJLFL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MDAMANIJLFL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDAMANIJLFL_OOMHGIGLFKE_OFFSET))(this);
	}
};
