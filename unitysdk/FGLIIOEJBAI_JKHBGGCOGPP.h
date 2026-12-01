#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FGLIIOEJBAI_JKHBGGCOGPP_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x157291D0)
#define FGLIIOEJBAI_JKHBGGCOGPP_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x157291B0)
#define FGLIIOEJBAI_JKHBGGCOGPP_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x157291A0)
#define FGLIIOEJBAI_JKHBGGCOGPP_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15728FD0)
#define FGLIIOEJBAI_JKHBGGCOGPP_PJKPFFICBFH_OFFSET UNITYSDK_OFFSET(0x157291C0)
#define FGLIIOEJBAI_JKHBGGCOGPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15728E80)
#define FGLIIOEJBAI_JKHBGGCOGPP__CTOR_OFFSET UNITYSDK_OFFSET(0x15729110)

inline static constexpr unsigned int FGLIIOEJBAI_JKHBGGCOGPP_TypeDefinitionIndex = 54158;

class FGLIIOEJBAI_JKHBGGCOGPP : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* ALJGBIOIJFO; // 0x0
	// static const ::System::String* LGGNFCABJEI; // 0x0
	::FBHGBBPGIDE* _FLNOPGANDOP_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_JKHBGGCOGPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_JKHBGGCOGPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_JKHBGGCOGPP_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_JKHBGGCOGPP_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_JKHBGGCOGPP_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void PJKPFFICBFH(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_JKHBGGCOGPP_PJKPFFICBFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::FBHGBBPGIDE* FOGFACAOHCM()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGLIIOEJBAI_JKHBGGCOGPP_FOGFACAOHCM_OFFSET))(this);
	}
};
