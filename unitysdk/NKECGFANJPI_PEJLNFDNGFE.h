#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NKECGFANJPI_PEJLNFDNGFE_EHDHJPGCDIJ_OFFSET UNITYSDK_OFFSET(0x1358B1A0)
#define NKECGFANJPI_PEJLNFDNGFE_FEKGIKFKFIB_OFFSET UNITYSDK_OFFSET(0x1358B170)
#define NKECGFANJPI_PEJLNFDNGFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1358B0D0)
#define NKECGFANJPI_PEJLNFDNGFE_HNPGBPIAGOA_OFFSET UNITYSDK_OFFSET(0x1358B0C0)
#define NKECGFANJPI_PEJLNFDNGFE_KLOJEBMMGJK_OFFSET UNITYSDK_OFFSET(0x1358B180)
#define NKECGFANJPI_PEJLNFDNGFE_OEGMGJKLNEI_OFFSET UNITYSDK_OFFSET(0x1358B190)
#define NKECGFANJPI_PEJLNFDNGFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1358AFD0)
#define NKECGFANJPI_PEJLNFDNGFE_PNHDFGIMFEK_OFFSET UNITYSDK_OFFSET(0x1358B0B0)
#define NKECGFANJPI_PEJLNFDNGFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1358B0A0)

inline static constexpr unsigned int NKECGFANJPI_PEJLNFDNGFE_TypeDefinitionIndex = 63176;

class NKECGFANJPI_PEJLNFDNGFE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _JKOCMAPGKFF_k__BackingField; // 0x18
	::UnityEngine::GameObject* _MLGMHPCMLKG_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _DCEBBEOFIJA_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PNHDFGIMFEK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE_PNHDFGIMFEK_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* HNPGBPIAGOA()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE_HNPGBPIAGOA_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* FEKGIKFKFIB()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE_FEKGIKFKFIB_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KLOJEBMMGJK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE_KLOJEBMMGJK_OFFSET))(this);
	}

	::System::Void OEGMGJKLNEI(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE_OEGMGJKLNEI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EHDHJPGCDIJ(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + NKECGFANJPI_PEJLNFDNGFE_EHDHJPGCDIJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
