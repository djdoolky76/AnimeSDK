#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OOFBEGGLNNK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E2ACB0)
#define OOFBEGGLNNK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15E2ABE0)
#define OOFBEGGLNNK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E2A9B0)
#define OOFBEGGLNNK__CTOR_OFFSET UNITYSDK_OFFSET(0x15E2ACA0)

inline static constexpr unsigned int OOFBEGGLNNK_TypeDefinitionIndex = 92800;

class OOFBEGGLNNK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* KKDGDLEJEGH; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* EKEOIHHHPDN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFBEGGLNNK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOFBEGGLNNK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOFBEGGLNNK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFBEGGLNNK_OOMHGIGLFKE_OFFSET))(this);
	}
};
