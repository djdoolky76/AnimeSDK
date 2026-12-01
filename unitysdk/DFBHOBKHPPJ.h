#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define DFBHOBKHPPJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16FA1610)
#define DFBHOBKHPPJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16FA1580)
#define DFBHOBKHPPJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16FA1370)
#define DFBHOBKHPPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA1600)

inline static constexpr unsigned int DFBHOBKHPPJ_TypeDefinitionIndex = 58171;

class DFBHOBKHPPJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AFEKBHGCLJD; // 0x18
	::UnityEngine::GameObject* OFGOALKCENI; // 0x20
	::UnityEngine::GameObject* BKOLHLGKNPC; // 0x28
	::MoleMole::MonoGamepadCustomList* MCJJMLGMDIM; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* HPPOEPIECOD; // 0x38
	::MoleMole::MonoGamepadCustomList* EMFFIJJBKNO; // 0x40
	::UnityEngine::GameObject* GFEEGEPNOHD; // 0x48
	::JCDKDPFBJEG* NMKEDEBMGNC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBHOBKHPPJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFBHOBKHPPJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFBHOBKHPPJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBHOBKHPPJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
