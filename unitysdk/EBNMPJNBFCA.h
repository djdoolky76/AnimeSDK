#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define EBNMPJNBFCA_BNGAGLFLHGL_OFFSET UNITYSDK_OFFSET(0x19663A50)
#define EBNMPJNBFCA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19663D60)
#define EBNMPJNBFCA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19663C40)
#define EBNMPJNBFCA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19663740)
#define EBNMPJNBFCA__CTOR_OFFSET UNITYSDK_OFFSET(0x19663D50)

inline static constexpr unsigned int EBNMPJNBFCA_TypeDefinitionIndex = 54118;

class EBNMPJNBFCA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x18
	::MonoUITableScrollV2* NDMDACPKAEB; // 0x20
	::MoleMole::UIGeneralButtonController* INNKJEGLMIM; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DFKFOHBPKPJ; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* DCDMEMGNCNA; // 0x40
	::MoleMole::MonoGamepadNestedListDelegate* AIHPALHAEAB; // 0x48
	::EBCLJGKEICM* EPFAEOAALIL; // 0x50
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* NBLEBEPNDNP; // 0x58
	::EBCLJGKEICM* IMMJODPHNAJ; // 0x60
	::MoleMole::MonoGamepadCustomList* PCJAMODGDHF; // 0x68
	::FBHGBBPGIDE* IIEMDIBFGIP; // 0x70
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* OBBEHBNJDHB; // 0x78
	::EBCLJGKEICM* HIPFJBJNGHJ; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNMPJNBFCA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBNMPJNBFCA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNMPJNBFCA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* BNGAGLFLHGL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBNMPJNBFCA_BNGAGLFLHGL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EBNMPJNBFCA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
