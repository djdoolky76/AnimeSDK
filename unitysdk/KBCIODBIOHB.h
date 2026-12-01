#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define KBCIODBIOHB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C3FF360)
#define KBCIODBIOHB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C3FF2B0)
#define KBCIODBIOHB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C3FF120)
#define KBCIODBIOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3FF350)

inline static constexpr unsigned int KBCIODBIOHB_TypeDefinitionIndex = 69542;

class KBCIODBIOHB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ECMBAEOPMBO; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::MoleMole::MonoGamepadCustomList* NJDHPFMKLGN; // 0x28
	::EBCLJGKEICM* CJKOCLIEFHA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCIODBIOHB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBCIODBIOHB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KBCIODBIOHB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBCIODBIOHB_OOMHGIGLFKE_OFFSET))(this);
	}
};
