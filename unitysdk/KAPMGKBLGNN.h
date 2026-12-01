#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KAPMGKBLGNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFF02DB0)
#define KAPMGKBLGNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFF02CB0)
#define KAPMGKBLGNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFF02A70)
#define KAPMGKBLGNN__CTOR_OFFSET UNITYSDK_OFFSET(0xFF02DA0)

inline static constexpr unsigned int KAPMGKBLGNN_TypeDefinitionIndex = 82256;

class KAPMGKBLGNN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PEDFEOKDEJA; // 0x18
	::EBCLJGKEICM* KGNHIDIMIDG; // 0x20
	::EFDJPODAPIJ* GEDBPHHAIGB; // 0x28
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MPGNHHMEOPA; // 0x38
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPMGKBLGNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAPMGKBLGNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KAPMGKBLGNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAPMGKBLGNN_OOMHGIGLFKE_OFFSET))(this);
	}
};
