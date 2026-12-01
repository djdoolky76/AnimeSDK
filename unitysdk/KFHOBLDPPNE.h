#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KFHOBLDPPNE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15849C40)
#define KFHOBLDPPNE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15849B00)
#define KFHOBLDPPNE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15849850)
#define KFHOBLDPPNE__CTOR_OFFSET UNITYSDK_OFFSET(0x15849C30)

inline static constexpr unsigned int KFHOBLDPPNE_TypeDefinitionIndex = 66665;

class KFHOBLDPPNE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HMIOFFPNKEP; // 0x18
	::UnityEngine::GameObject* NOPMKCIDLOM; // 0x20
	::EBCLJGKEICM* IDPHNILMHFP; // 0x28
	::UnityEngine::UI::Text* COPOFDNLLLL; // 0x30
	::EBCLJGKEICM* IPIHBACHAHI; // 0x38
	::UnityEngine::Animation* DFNKAJLNKCC; // 0x40
	::UnityEngine::UI::Text* GFKGJGNDEJN; // 0x48
	::UnityEngine::Animation* ELLOGBLAMDE; // 0x50
	::UnityEngine::GameObject* GPKGEGALJKF; // 0x58
	::UnityEngine::GameObject* LPDMPLMJKEE; // 0x60
	::UnityEngine::GameObject* OCMAOPJDEMB; // 0x68
	::UnityEngine::UI::Text* ADPNLEEMBNF; // 0x70
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x78
	::EBCLJGKEICM* MGOLMIPMKKK; // 0x80
	::UnityEngine::Animation* KGCNBIHGOGM; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHOBLDPPNE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFHOBLDPPNE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFHOBLDPPNE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFHOBLDPPNE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
