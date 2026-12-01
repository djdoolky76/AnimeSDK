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

#define NGCLADKHPLJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14EAFDD0)
#define NGCLADKHPLJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14EAFC70)
#define NGCLADKHPLJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14EAF9D0)
#define NGCLADKHPLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14EAFDC0)

inline static constexpr unsigned int NGCLADKHPLJ_TypeDefinitionIndex = 56820;

class NGCLADKHPLJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* LCCFMFEIJFA; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* ALOEOLJPKAL; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* AKMJBGNILOE; // 0x38
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* LKONANCDBHF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLADKHPLJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLADKHPLJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
