#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NIOHKEEPDFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x161C22A0)
#define NIOHKEEPDFC_LIFJILNPMPD_OFFSET UNITYSDK_OFFSET(0x161C1E50)
#define NIOHKEEPDFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x161C21F0)
#define NIOHKEEPDFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x161C1C10)
#define NIOHKEEPDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x161C2290)

inline static constexpr unsigned int NIOHKEEPDFC_TypeDefinitionIndex = 55527;

class NIOHKEEPDFC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* LLJKPMFCOJC; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* KHHPOKFINDL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::EBCLJGKEICM* DBLCIBOABLK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BCPGAINCHOG; // 0x38
	::MoleMole::MonoGamepadCustomList* CFHOAHMIHGO; // 0x40
	::MoleMole::MonoGamepadRegion* EMDLGGPEBJN; // 0x48
	::UnityEngine::Transform* ANOJGEIJPHK; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOHKEEPDFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIOHKEEPDFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::System::Object*>* LIFJILNPMPD(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIOHKEEPDFC_LIFJILNPMPD_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIOHKEEPDFC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIOHKEEPDFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
