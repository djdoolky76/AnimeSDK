#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }

#define MJLGLLDPPFL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144DC6D0)
#define MJLGLLDPPFL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x144DC5D0)
#define MJLGLLDPPFL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x144DC360)
#define MJLGLLDPPFL__CTOR_OFFSET UNITYSDK_OFFSET(0x144DC6C0)

inline static constexpr unsigned int MJLGLLDPPFL_TypeDefinitionIndex = 78266;

class MJLGLLDPPFL : public ::NCDBOLPGMJP
{
public:
	::EFDJPODAPIJ* HFPNIEHCPMF; // 0x18
	::UnityEngine::CanvasGroup* DBBGNMPILGD; // 0x20
	::JCDKDPFBJEG* NKECEOEEEPG; // 0x28
	::EBCLJGKEICM* KAGOIKIPMJA; // 0x30
	::UnityEngine::GameObject* EPOEKBEHCDB; // 0x38
	::UnityEngine::GameObject* KJEEJGIANNI; // 0x40
	::UnityEngine::GameObject* ECGHOOPCKIC; // 0x48
	::EFDJPODAPIJ* PAFHNPIPGNG; // 0x50
	::EFDJPODAPIJ* DJADGGIGCLO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLGLLDPPFL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJLGLLDPPFL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJLGLLDPPFL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLGLLDPPFL_OOMHGIGLFKE_OFFSET))(this);
	}
};
