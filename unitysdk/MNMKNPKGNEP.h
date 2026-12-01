#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class TweenTextCount; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MNMKNPKGNEP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1084BC10)
#define MNMKNPKGNEP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1084BB00)
#define MNMKNPKGNEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1084B8D0)
#define MNMKNPKGNEP__CTOR_OFFSET UNITYSDK_OFFSET(0x1084BC00)

inline static constexpr unsigned int MNMKNPKGNEP_TypeDefinitionIndex = 56951;

class MNMKNPKGNEP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::TweenTextCount* OEPCDFJFLOG; // 0x18
	::UnityEngine::Transform* ALOEOLJPKAL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x28
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x30
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x38
	::UnityEngine::GameObject* ABKLIBJMGOM; // 0x40
	::UnityEngine::GameObject* MODLPJNJFNL; // 0x48
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x50
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMKNPKGNEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNMKNPKGNEP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMKNPKGNEP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNMKNPKGNEP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
