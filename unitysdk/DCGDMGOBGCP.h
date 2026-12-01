#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DCGDMGOBGCP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16F992F0)
#define DCGDMGOBGCP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16F991B0)
#define DCGDMGOBGCP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16F98F50)
#define DCGDMGOBGCP__CTOR_OFFSET UNITYSDK_OFFSET(0x16F992E0)

inline static constexpr unsigned int DCGDMGOBGCP_TypeDefinitionIndex = 50593;

class DCGDMGOBGCP : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* HJILMHLJAKF; // 0x18
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x20
	::EBCLJGKEICM* BFIMAHCPMJK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PNMFFBLGJPO; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* MMDGOPMDNFL; // 0x38
	::UnityEngine::RectTransform* DFKKCDDIENM; // 0x40
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGDMGOBGCP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCGDMGOBGCP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGDMGOBGCP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCGDMGOBGCP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
