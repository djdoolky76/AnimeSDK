#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LEKDKBIAHJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16533E90)
#define LEKDKBIAHJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16533D00)
#define LEKDKBIAHJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16533990)
#define LEKDKBIAHJF__CTOR_OFFSET UNITYSDK_OFFSET(0x16533E80)

inline static constexpr unsigned int LEKDKBIAHJF_TypeDefinitionIndex = 55230;

class LEKDKBIAHJF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x18
	::FBHGBBPGIDE* CJONGHHGOKA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ADJCILNHDKK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* ENHBNAOBLCD; // 0x38
	::EBCLJGKEICM* DMLKIKEKAHK; // 0x40
	::FBHGBBPGIDE* LJIINLEEFDM; // 0x48
	::UnityEngine::Transform* CNOOAEKHFEC; // 0x50
	::UnityEngine::Transform* LGGMFDDDCOO; // 0x58
	::FBHGBBPGIDE* OMLNJNHKADF; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BJCOCNEOFOA; // 0x68
	::EBCLJGKEICM* OAFIIBAPFDD; // 0x70
	::UnityEngine::RectTransform* MIJKDCPNGDD; // 0x78
	::UnityEngine::Transform* MMBOALEDELM; // 0x80
	::FBHGBBPGIDE* DBMCKFJNLIK; // 0x88
	::FBHGBBPGIDE* MODHPFDDKII; // 0x90
	::UnityEngine::GameObject* MLGNCAMKMEC; // 0x98
	::UnityEngine::Transform* AKJDCGLOOGM; // 0xA0
	::UnityEngine::Transform* LEGPEPBEPBF; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKDKBIAHJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEKDKBIAHJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEKDKBIAHJF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LEKDKBIAHJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
