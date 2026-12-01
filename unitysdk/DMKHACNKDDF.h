#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMKHACNKDDF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17676EC0)
#define DMKHACNKDDF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17676DB0)
#define DMKHACNKDDF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17676BB0)
#define DMKHACNKDDF__CTOR_OFFSET UNITYSDK_OFFSET(0x17676EB0)

inline static constexpr unsigned int DMKHACNKDDF_TypeDefinitionIndex = 94460;

class DMKHACNKDDF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MBAJOOGMMKJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x20
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x28
	::EBCLJGKEICM* GMIPHDJOECL; // 0x30
	::FBHGBBPGIDE* IBAGMDCOJHH; // 0x38
	::UnityEngine::Transform* KKNENPOHNIM; // 0x40
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKHACNKDDF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMKHACNKDDF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKHACNKDDF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMKHACNKDDF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
