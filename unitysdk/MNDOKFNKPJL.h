#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIOperationYumMainWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define MNDOKFNKPJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x123297C0)
#define MNDOKFNKPJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12329680)
#define MNDOKFNKPJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12329390)
#define MNDOKFNKPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x123297B0)

inline static constexpr unsigned int MNDOKFNKPJL_TypeDefinitionIndex = 45525;

class MNDOKFNKPJL : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIOperationYumMainWidgetController*>* DAKNMEFCDCI; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIOperationYumMainWidgetController*>* KBLLKPIONEG; // 0x30
	::JCDKDPFBJEG* FMCIEEOHPDJ; // 0x38
	::UnityEngine::UI::Extension::UITabButtonGroup* JDOGHNBBMJO; // 0x40
	::MoleMole::MonoGamepadCustomList* JPDPMGKPMDA; // 0x48
	::JCDKDPFBJEG* FDPKKIBAEPK; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIOperationYumMainWidgetController*>* DIHPHMMMIMO; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* OGKBOBMGLAG; // 0x60
	::UnityEngine::RectTransform* DNAFMLCMBOM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDOKFNKPJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNDOKFNKPJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNDOKFNKPJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDOKFNKPJL_OOMHGIGLFKE_OFFSET))(this);
	}
};
