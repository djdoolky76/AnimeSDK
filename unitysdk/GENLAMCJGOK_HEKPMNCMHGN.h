#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define GENLAMCJGOK_HEKPMNCMHGN_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x1607C520)
#define GENLAMCJGOK_HEKPMNCMHGN_DHLHKDFIMHD_OFFSET UNITYSDK_OFFSET(0x1607C530)
#define GENLAMCJGOK_HEKPMNCMHGN_IJECKKAMAMN_OFFSET UNITYSDK_OFFSET(0x1607C550)
#define GENLAMCJGOK_HEKPMNCMHGN_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x1607C540)
#define GENLAMCJGOK_HEKPMNCMHGN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1607C350)
#define GENLAMCJGOK_HEKPMNCMHGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1607C230)
#define GENLAMCJGOK_HEKPMNCMHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1607C490)

inline static constexpr unsigned int GENLAMCJGOK_HEKPMNCMHGN_TypeDefinitionIndex = 56502;

class GENLAMCJGOK_HEKPMNCMHGN : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	// static const ::System::String* MAKFIGHHNOP; // 0x0
	::UnityEngine::RectTransform* _OFGPJEKADJN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* _GHCFBIPAJAL_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GENLAMCJGOK_HEKPMNCMHGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GENLAMCJGOK_HEKPMNCMHGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + GENLAMCJGOK_HEKPMNCMHGN_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UITimeWidget* DHLHKDFIMHD()
	{
		return ((::UnityEngine::UI::Extension::UITimeWidget*(*)(::PVOID))((::PBYTE)hIl2Cpp + GENLAMCJGOK_HEKPMNCMHGN_DHLHKDFIMHD_OFFSET))(this);
	}

	::UnityEngine::RectTransform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + GENLAMCJGOK_HEKPMNCMHGN_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void IJECKKAMAMN(::UnityEngine::UI::Extension::UITimeWidget* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITimeWidget*))((::PBYTE)hIl2Cpp + GENLAMCJGOK_HEKPMNCMHGN_IJECKKAMAMN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GENLAMCJGOK_HEKPMNCMHGN_PBHNDPLMOKE_OFFSET))(this);
	}
};
