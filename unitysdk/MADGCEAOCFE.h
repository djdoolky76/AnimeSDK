#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define MADGCEAOCFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D5F240)
#define MADGCEAOCFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11D5F040)
#define MADGCEAOCFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D5EC10)
#define MADGCEAOCFE__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5F230)

inline static constexpr unsigned int MADGCEAOCFE_TypeDefinitionIndex = 46662;

class MADGCEAOCFE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HHEOENCPBKF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* CANFCCCOIHP; // 0x28
	::UnityEngine::RectTransform* DOLKJCDHNBB; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* IENGBHJEIBA; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* HIIDJNKBCHI; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::BAMNBJMCMFE* COFOFHKOFDG; // 0x50
	::BAMNBJMCMFE* KLLKJEDOFNG; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* JGMPHLEIIKA; // 0x60
	::MoleMole::MonoGamepadCustomList* HOFANHAMOMA; // 0x68
	::FBHGBBPGIDE* GHEBFGNJBBI; // 0x70
	::UnityEngine::RectTransform* HBKPCGNMGFM; // 0x78
	::UnityEngine::GameObject* HBECBIHICJP; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* BOPJEJJNNNB; // 0x88
	::FBHGBBPGIDE* BBFFFMOEIIF; // 0x90
	::UnityEngine::RectTransform* JLJMGGPEBNE; // 0x98
	::FBHGBBPGIDE* NDLGPFFLLHK; // 0xA0
	::FBHGBBPGIDE* DENONNCELMM; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0xB0
	::FBHGBBPGIDE* AIIOMOHJDON; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MADGCEAOCFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MADGCEAOCFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MADGCEAOCFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MADGCEAOCFE_OOMHGIGLFKE_OFFSET))(this);
	}
};
