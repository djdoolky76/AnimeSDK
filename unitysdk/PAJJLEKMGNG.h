#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define PAJJLEKMGNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15917260)
#define PAJJLEKMGNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15917190)
#define PAJJLEKMGNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15916FA0)
#define PAJJLEKMGNG__CTOR_OFFSET UNITYSDK_OFFSET(0x15917250)

inline static constexpr unsigned int PAJJLEKMGNG_TypeDefinitionIndex = 40673;

class PAJJLEKMGNG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ICOLIHNIGCL; // 0x18
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x20
	::UnityEngine::RectTransform* BCGPJMPBLLJ; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJJLEKMGNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAJJLEKMGNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PAJJLEKMGNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJJLEKMGNG_OOMHGIGLFKE_OFFSET))(this);
	}
};
