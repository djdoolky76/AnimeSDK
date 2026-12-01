#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NDGCPFHLFGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16ADB8D0)
#define NDGCPFHLFGF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16ADB790)
#define NDGCPFHLFGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16ADB530)
#define NDGCPFHLFGF__CTOR_OFFSET UNITYSDK_OFFSET(0x16ADB8C0)

inline static constexpr unsigned int NDGCPFHLFGF_TypeDefinitionIndex = 63791;

class NDGCPFHLFGF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* NJMGKKLLJBC; // 0x18
	::EBCLJGKEICM* BOPEOJGBKPL; // 0x20
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x28
	::EBCLJGKEICM* BCNODCMCKGM; // 0x30
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NLFGKAEJNIF; // 0x40
	::EBCLJGKEICM* CCIABMKAJJI; // 0x48
	::UnityEngine::UI::Text* CIJJKKKJDFP; // 0x50
	::UnityEngine::Transform* LCFMKFKKGOE; // 0x58
	::UnityEngine::GameObject* FAPINKGGHNL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DEFCEHLPIPL; // 0x68
	::EBCLJGKEICM* LJGFMLJANOD; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGCPFHLFGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDGCPFHLFGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDGCPFHLFGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGCPFHLFGF_OOMHGIGLFKE_OFFSET))(this);
	}
};
