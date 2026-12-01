#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define POLPLDGMGHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14CD1BF0)
#define POLPLDGMGHK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14CD1AD0)
#define POLPLDGMGHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14CD1840)
#define POLPLDGMGHK__CTOR_OFFSET UNITYSDK_OFFSET(0x14CD1BE0)

inline static constexpr unsigned int POLPLDGMGHK_TypeDefinitionIndex = 49958;

class POLPLDGMGHK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::FBHGBBPGIDE* DBNFJEFCKGA; // 0x20
	::EBCLJGKEICM* MILKOOFAGAK; // 0x28
	::UnityEngine::GameObject* BHKLGAPAGCF; // 0x30
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x38
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x48
	::FBHGBBPGIDE* LFKLHDBMAMK; // 0x50
	::FBHGBBPGIDE* NIGPGPNJMHM; // 0x58
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x60
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ODLKCLANMBB; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLPLDGMGHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POLPLDGMGHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLPLDGMGHK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + POLPLDGMGHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
