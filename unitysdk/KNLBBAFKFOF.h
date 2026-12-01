#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KNLBBAFKFOF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1974A280)
#define KNLBBAFKFOF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1974A140)
#define KNLBBAFKFOF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19749F20)
#define KNLBBAFKFOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1974A270)

inline static constexpr unsigned int KNLBBAFKFOF_TypeDefinitionIndex = 78761;

class KNLBBAFKFOF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* INEBIPFEMCK; // 0x20
	::FBHGBBPGIDE* NGMKEEJLIGD; // 0x28
	::FBHGBBPGIDE* MLHBBEMMMHD; // 0x30
	::UnityEngine::Transform* DEFCEHLPIPL; // 0x38
	::EBCLJGKEICM* DGOHKGOACHG; // 0x40
	::FBHGBBPGIDE* IHNNOCKGGHO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PLBLJNHGMAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLBBAFKFOF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNLBBAFKFOF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLBBAFKFOF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNLBBAFKFOF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
