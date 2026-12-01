#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CDGBFIIEFEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D69DC70)
#define CDGBFIIEFEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D69DB70)
#define CDGBFIIEFEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D69D890)
#define CDGBFIIEFEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D69DC60)

inline static constexpr unsigned int CDGBFIIEFEE_TypeDefinitionIndex = 83903;

class CDGBFIIEFEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* NADPCDKPEAJ; // 0x18
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x20
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x28
	::FBHGBBPGIDE* MIJEJJBJEGJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NFKHNGHOCID; // 0x38
	::UnityEngine::GameObject* PGJPCEINCEE; // 0x40
	::UnityEngine::GameObject* MPCGPAPFGDM; // 0x48
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x50
	::UnityEngine::GameObject* BCPPNGNKMCO; // 0x58
	::UnityEngine::GameObject* COFNACCFGLB; // 0x60
	::UnityEngine::GameObject* LNBMAOJEOJH; // 0x68
	::UnityEngine::GameObject* BILNFOBEMED; // 0x70
	::FBHGBBPGIDE* NIMJFCMCPOO; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGBFIIEFEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDGBFIIEFEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDGBFIIEFEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGBFIIEFEE_OOMHGIGLFKE_OFFSET))(this);
	}
};
