#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define ANKGJFCIMOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DAFDC0)
#define ANKGJFCIMOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DAFC60)
#define ANKGJFCIMOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DAF9C0)
#define ANKGJFCIMOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAFDB0)

inline static constexpr unsigned int ANKGJFCIMOL_TypeDefinitionIndex = 85797;

class ANKGJFCIMOL : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* IENKCNOLEFJ; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* GMPPCENNHKN; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* MCDDCIMJLCH; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* HEGOLHICCIA; // 0x38
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGJFCIMOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGJFCIMOL_OOMHGIGLFKE_OFFSET))(this);
	}
};
