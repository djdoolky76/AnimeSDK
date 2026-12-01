#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGEHAIDHNEK.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IFBCGDANEBJ.h"

class DPHJBOCCGHL;
class EEDKBBELBEL;
class MEHDNNLPJMD;
class PNBNNEDIPDO;
namespace MoleMole::Battle { class Entity; }

#define LCBLAILOKOK_BLOPPHINBCE_OFFSET UNITYSDK_OFFSET(0x1652D330)
#define LCBLAILOKOK_CBBBHEMFAHP_OFFSET UNITYSDK_OFFSET(0x1652D630)
#define LCBLAILOKOK_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1652D380)
#define LCBLAILOKOK_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1652D840)
#define LCBLAILOKOK_KIFEMJBFPFP_OFFSET UNITYSDK_OFFSET(0x1652D680)
#define LCBLAILOKOK_OHFKNAEDKHG_OFFSET UNITYSDK_OFFSET(0x1652D9C0)
#define LCBLAILOKOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1652D200)

inline static constexpr unsigned int LCBLAILOKOK_TypeDefinitionIndex = 50601;

class LCBLAILOKOK : public ::System::Object
{
public:
	::DPHJBOCCGHL* ACOOKMGELBO; // 0x10
	::EEDKBBELBEL* PPJPBLHKNJK; // 0x18
	::MoleMole::EntityHandle AFLOADJHPLD; // 0x20
	::JGEHAIDHNEK IJFIKDHJOFF; // 0x30
	::System::Int32 GLBMBAEKAHN; // 0x38
	::System::Boolean LIOJCOLMFNC; // 0x3C
	::System::Boolean MLMGOEOOFHA; // 0x3D

	::System::Void _ctor(::System::Int32 PLFHJGJKELH, ::MoleMole::Battle::Entity* DALNPOOPHEO, ::JGEHAIDHNEK HDJKHAFFBPA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*, ::JGEHAIDHNEK))((::PBYTE)hIl2Cpp + LCBLAILOKOK__CTOR_OFFSET))(this, PLFHJGJKELH, DALNPOOPHEO, HDJKHAFFBPA);
	}

	::System::Void BLOPPHINBCE(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LCBLAILOKOK_BLOPPHINBCE_OFFSET))(this, AJFEGCIIIFK);
	}

	::IFBCGDANEBJ CHJNLPFIIMA()
	{
		return ((::IFBCGDANEBJ(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBLAILOKOK_CHJNLPFIIMA_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBLAILOKOK_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void CBBBHEMFAHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCBLAILOKOK_CBBBHEMFAHP_OFFSET))(this);
	}

	::System::Boolean KIFEMJBFPFP(::System::Boolean LHJNGLGAIEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LCBLAILOKOK_KIFEMJBFPFP_OFFSET))(this, LHJNGLGAIEH);
	}

	static ::System::Boolean OHFKNAEDKHG(::System::Int32 PLFHJGJKELH, ::PNBNNEDIPDO* FAKOBNJCFFK, ::LCBLAILOKOK*& LOMJPPDODCO, ::MEHDNNLPJMD* PFJLCJOMNAO)
	{
		return ((::System::Boolean(*)(::System::Int32, ::PNBNNEDIPDO*, ::LCBLAILOKOK*&, ::MEHDNNLPJMD*))((::PBYTE)hIl2Cpp + LCBLAILOKOK_OHFKNAEDKHG_OFFSET))(PLFHJGJKELH, FAKOBNJCFFK, LOMJPPDODCO, PFJLCJOMNAO);
	}
};
