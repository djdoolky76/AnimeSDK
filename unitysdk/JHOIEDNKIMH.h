#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIntimacyChangeWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define JHOIEDNKIMH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DA65C0)
#define JHOIEDNKIMH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14DA6460)
#define JHOIEDNKIMH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DA6260)
#define JHOIEDNKIMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA65B0)

inline static constexpr unsigned int JHOIEDNKIMH_TypeDefinitionIndex = 66547;

class JHOIEDNKIMH : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIntimacyChangeWidgetController*>* HLDPEBLFDEA; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIntimacyChangeWidgetController*>* DFADFNAOFAM; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIntimacyChangeWidgetController*>* MCFNKLBHELM; // 0x28
	::UnityEngine::GameObject* DILAEEMLKPA; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIntimacyChangeWidgetController*>* ECLPAHLGGHF; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIntimacyChangeWidgetController*>* DKOEDJCEGCJ; // 0x40
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOIEDNKIMH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHOIEDNKIMH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOIEDNKIMH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHOIEDNKIMH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
