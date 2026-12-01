#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollGroup;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }
template <typename T> class GAHFEIFNJIF_1;

#define PCEEHPDAAIJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A75DD0)
#define PCEEHPDAAIJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A75D00)
#define PCEEHPDAAIJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A75B60)
#define PCEEHPDAAIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14A75DC0)

inline static constexpr unsigned int PCEEHPDAAIJ_TypeDefinitionIndex = 91521;

class PCEEHPDAAIJ : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* NNEAGDPGOJG; // 0x18
	::UnityEngine::UI::Extension::UIToggleButton* ENJMMILOCHL; // 0x20
	::MonoUITableScrollGroup* IKLDFBCLHEP; // 0x28
	::UnityEngine::UI::Extension::UIToggleButton* FFDODMGIDBB; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCEEHPDAAIJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
