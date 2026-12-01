#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EBLECGHNNPB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F1F2F0)
#define EBLECGHNNPB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F1F260)
#define EBLECGHNNPB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F1F0B0)
#define EBLECGHNNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1F2E0)

inline static constexpr unsigned int EBLECGHNNPB_TypeDefinitionIndex = 69614;

class EBLECGHNNPB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JEDKCKAHPNB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::MonoUITableScrollV2* LODDJMAGJBD; // 0x30
	::MonoUITableScrollV2* MMCLCPMPLKI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AMNIIEDOGCN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLECGHNNPB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBLECGHNNPB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBLECGHNNPB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBLECGHNNPB_OOMHGIGLFKE_OFFSET))(this);
	}
};
