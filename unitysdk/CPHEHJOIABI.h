#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class InputField; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CPHEHJOIABI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x196293B0)
#define CPHEHJOIABI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19629250)
#define CPHEHJOIABI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19628F90)
#define CPHEHJOIABI__CTOR_OFFSET UNITYSDK_OFFSET(0x196293A0)

inline static constexpr unsigned int CPHEHJOIABI_TypeDefinitionIndex = 84581;

class CPHEHJOIABI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JFAEEMPFMMC; // 0x18
	::UnityEngine::UI::Text* CDGCEIBGHBL; // 0x20
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x28
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x30
	::EBCLJGKEICM* CAFDLDFAJGJ; // 0x38
	::UnityEngine::RectTransform* EABOONGOKMD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GNBECEEOMOJ; // 0x48
	::UnityEngine::UI::InputField* FKFFPOBDIJB; // 0x50
	::MoleMole::MonoGamepadNavigatableList* JFFICOEJJNJ; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60
	::UnityEngine::UI::Text* BGPGFOKPOKP; // 0x68
	::EBCLJGKEICM* LJNJLBAILFO; // 0x70
	::UnityEngine::UI::Text* HHEMCGECIAB; // 0x78
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x80
	::UnityEngine::UI::InputField* BMDABEBGHBF; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHEHJOIABI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPHEHJOIABI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPHEHJOIABI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHEHJOIABI_OOMHGIGLFKE_OFFSET))(this);
	}
};
