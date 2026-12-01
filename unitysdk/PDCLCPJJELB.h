#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PDCLCPJJELB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1538CE00)
#define PDCLCPJJELB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1538CC30)
#define PDCLCPJJELB__CTOR_OFFSET UNITYSDK_OFFSET(0x1538CDF0)

inline static constexpr unsigned int PDCLCPJJELB_TypeDefinitionIndex = 76859;

class PDCLCPJJELB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* PIHBIDKBHDM; // 0x18
	::UnityEngine::UI::Text* KLJJJDIPPCN; // 0x20
	::UnityEngine::RectTransform* PKHMKEOBBFM; // 0x28
	::UnityEngine::UI::Text* KHGMPEMCLEA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LGBLKFMAOCN; // 0x38
	::UnityEngine::RectTransform* LPMHIFONJAG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MMLFALCNCLP; // 0x48
	::UnityEngine::UI::Text* CIJIECGEELB; // 0x50
	::UnityEngine::RectTransform* DDFMFDBIIFD; // 0x58
	::UnityEngine::RectTransform* DIDIIFMPGOJ; // 0x60
	::UnityEngine::UI::Text* BCNOJANGMCD; // 0x68
	::UnityEngine::UI::Text* CJDHHKACOIJ; // 0x70
	::UnityEngine::UI::Text* INCNLACHCDK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCLCPJJELB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDCLCPJJELB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDCLCPJJELB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
