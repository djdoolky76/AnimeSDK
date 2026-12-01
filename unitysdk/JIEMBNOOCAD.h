#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define JIEMBNOOCAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1791BEA0)
#define JIEMBNOOCAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1791BDB0)
#define JIEMBNOOCAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1791BB80)
#define JIEMBNOOCAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1791BE90)

inline static constexpr unsigned int JIEMBNOOCAD_TypeDefinitionIndex = 57650;

class JIEMBNOOCAD : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* KFPBGMGGOHN; // 0x18
	::MoleMole::UIGeneralButtonController* INNKJEGLMIM; // 0x20
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x28
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x40
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x48
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEMBNOOCAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIEMBNOOCAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEMBNOOCAD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIEMBNOOCAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
