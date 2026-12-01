#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define DHICNHACBIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19646670)
#define DHICNHACBIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19646550)
#define DHICNHACBIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19646320)
#define DHICNHACBIP__CTOR_OFFSET UNITYSDK_OFFSET(0x19646660)

inline static constexpr unsigned int DHICNHACBIP_TypeDefinitionIndex = 94551;

class DHICNHACBIP : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* FJFMAFDNPBF; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* BNGEBGJJEJD; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* NHJHDILEOLO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GALBNGALOME; // 0x38
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x40
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHICNHACBIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHICNHACBIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHICNHACBIP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHICNHACBIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
