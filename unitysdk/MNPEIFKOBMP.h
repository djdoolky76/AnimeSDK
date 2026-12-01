#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define MNPEIFKOBMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D75CF0)
#define MNPEIFKOBMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D75C20)
#define MNPEIFKOBMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D75A10)
#define MNPEIFKOBMP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D75CE0)

inline static constexpr unsigned int MNPEIFKOBMP_TypeDefinitionIndex = 50897;

class MNPEIFKOBMP : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* AGHCHFELJFI; // 0x18
	::JCDKDPFBJEG* LOKJLHBLAKN; // 0x20
	::JCDKDPFBJEG* ABJCHAKOOIA; // 0x28
	::FBHGBBPGIDE* CHIJFCPHNLM; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::FBHGBBPGIDE* PCFCNBPBBFN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPEIFKOBMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNPEIFKOBMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPEIFKOBMP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNPEIFKOBMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
