#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define POCMBKGGKMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CA99D90)
#define POCMBKGGKMM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CA99C80)
#define POCMBKGGKMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CA99A50)
#define POCMBKGGKMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA99D80)

inline static constexpr unsigned int POCMBKGGKMM_TypeDefinitionIndex = 78141;

class POCMBKGGKMM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IENNABLFPLN; // 0x18
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x20
	::MoleMole::MonoGamepadCustomList* MDIKOIOJCAF; // 0x28
	::UnityEngine::GameObject* DFEMCBJHFLC; // 0x30
	::UnityEngine::GameObject* AMHKFCDODDP; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x48
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x50
	::EBCLJGKEICM* JHBMDLNNABN; // 0x58
	::UnityEngine::GameObject* OBALJMOOHNH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCMBKGGKMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POCMBKGGKMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POCMBKGGKMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCMBKGGKMM_OOMHGIGLFKE_OFFSET))(this);
	}
};
