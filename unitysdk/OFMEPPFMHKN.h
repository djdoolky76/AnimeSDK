#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OFMEPPFMHKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D8521C0)
#define OFMEPPFMHKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D852130)
#define OFMEPPFMHKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D851F60)
#define OFMEPPFMHKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8521B0)

inline static constexpr unsigned int OFMEPPFMHKN_TypeDefinitionIndex = 79191;

class OFMEPPFMHKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::UnityEngine::Transform* PNDJHMINPEB; // 0x28
	::UnityEngine::GameObject* NHNKMNHMAGK; // 0x30
	::UnityEngine::Transform* NGAOHIKJOHG; // 0x38
	::FBHGBBPGIDE* NIKBFEDICCG; // 0x40
	::UnityEngine::Transform* IJAEHCDIKDB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMEPPFMHKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFMEPPFMHKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFMEPPFMHKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMEPPFMHKN_OOMHGIGLFKE_OFFSET))(this);
	}
};
