#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIImgText; }

#define NGGHLAAJBHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10D7A770)
#define NGGHLAAJBHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10D7A6C0)
#define NGGHLAAJBHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10D7A4F0)
#define NGGHLAAJBHA__CTOR_OFFSET UNITYSDK_OFFSET(0x10D7A760)

inline static constexpr unsigned int NGGHLAAJBHA_TypeDefinitionIndex = 49093;

class NGGHLAAJBHA : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x18
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::MonoUITableScrollV2* NPFEMKMKPPN; // 0x38
	::UnityEngine::UI::Extension::UIImgText* DLCLJGNHEOJ; // 0x40
	::UnityEngine::UI::Text* JDPNGLIJEOG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGHLAAJBHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGGHLAAJBHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGGHLAAJBHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGGHLAAJBHA_OOMHGIGLFKE_OFFSET))(this);
	}
};
