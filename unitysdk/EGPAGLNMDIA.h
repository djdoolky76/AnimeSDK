#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define EGPAGLNMDIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14684370)
#define EGPAGLNMDIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14684260)
#define EGPAGLNMDIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146840C0)
#define EGPAGLNMDIA__CTOR_OFFSET UNITYSDK_OFFSET(0x14684360)

inline static constexpr unsigned int EGPAGLNMDIA_TypeDefinitionIndex = 65912;

class EGPAGLNMDIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* MPEKADIGPMO; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* PCMLGACGJBD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPAGLNMDIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGPAGLNMDIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
