#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFriendSystemWidgetController; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class DKHLMKMHCDN_1;

#define HFJBEHDOGCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A3D450)
#define HFJBEHDOGCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A3D3A0)
#define HFJBEHDOGCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A3D170)
#define HFJBEHDOGCD__CTOR_OFFSET UNITYSDK_OFFSET(0x13A3D440)

inline static constexpr unsigned int HFJBEHDOGCD_TypeDefinitionIndex = 47705;

class HFJBEHDOGCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* FOGMICMPGOL; // 0x18
	::UnityEngine::UI::Extension::UITabButton* PLAFKLDFGIN; // 0x20
	::UnityEngine::UI::Extension::UITabButton* AOAIGMBOAPG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIFriendSystemWidgetController*>* EMFDFGEFLCP; // 0x30
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x38
	::UnityEngine::UI::Extension::UITabButton* GJGMCILMLHL; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJBEHDOGCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFJBEHDOGCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFJBEHDOGCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFJBEHDOGCD_OOMHGIGLFKE_OFFSET))(this);
	}
};
