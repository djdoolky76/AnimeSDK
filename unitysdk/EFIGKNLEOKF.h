#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EFIGKNLEOKF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC75D80)
#define EFIGKNLEOKF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC75C90)
#define EFIGKNLEOKF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC75AE0)
#define EFIGKNLEOKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC75D70)

inline static constexpr unsigned int EFIGKNLEOKF_TypeDefinitionIndex = 40635;

class EFIGKNLEOKF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIGKNLEOKF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFIGKNLEOKF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIGKNLEOKF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFIGKNLEOKF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
