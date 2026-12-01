#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define DHPFPOBNCEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12EE50B0)
#define DHPFPOBNCEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12EE4FA0)
#define DHPFPOBNCEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EE4BC0)
#define DHPFPOBNCEN__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE50A0)

inline static constexpr unsigned int DHPFPOBNCEN_TypeDefinitionIndex = 63951;

class DHPFPOBNCEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PNPLPFFEGFP; // 0x18
	::FBHGBBPGIDE* HPEMEACPPMP; // 0x20
	::UnityEngine::Transform* KHHPOKFINDL; // 0x28
	::MoleMole::MonoGamepadSelectable* DCFKMNJHHBM; // 0x30
	::MoleMole::UIGeneralButtonController* KOABONKMGAM; // 0x38
	::FBHGBBPGIDE* AMLPFOONHJC; // 0x40
	::EBCLJGKEICM* GLMGCOLJLLC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPFPOBNCEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHPFPOBNCEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHPFPOBNCEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPFPOBNCEN_OOMHGIGLFKE_OFFSET))(this);
	}
};
