#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define NBIAOHENPCL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16AD6340)
#define NBIAOHENPCL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16AD6290)
#define NBIAOHENPCL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16AD60E0)
#define NBIAOHENPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD6330)

inline static constexpr unsigned int NBIAOHENPCL_TypeDefinitionIndex = 76844;

class NBIAOHENPCL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x20
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIAOHENPCL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBIAOHENPCL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBIAOHENPCL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIAOHENPCL_OOMHGIGLFKE_OFFSET))(this);
	}
};
