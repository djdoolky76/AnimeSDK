#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define HOPODCFMEFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A1E3E0)
#define HOPODCFMEFM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A1E1F0)
#define HOPODCFMEFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A1DE90)
#define HOPODCFMEFM__CTOR_OFFSET UNITYSDK_OFFSET(0x18A1E3D0)

inline static constexpr unsigned int HOPODCFMEFM_TypeDefinitionIndex = 54596;

class HOPODCFMEFM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OODFHFPDBIO; // 0x18
	::FBHGBBPGIDE* AGBLJEALKLE; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* DAHOGDMALOP; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* CJMIECAEEDM; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* LEJDNIOFLBO; // 0x38
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* ODJCECBKKFN; // 0x48
	::EBCLJGKEICM* FCHIHPHJOHI; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* HEKGFKIELFE; // 0x58
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x60
	::GAHFEIFNJIF_1<::System::Object*>* CPIBENGBKID; // 0x68
	::GAHFEIFNJIF_1<::System::Object*>* GJLNFDGOHPB; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPODCFMEFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOPODCFMEFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPODCFMEFM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HOPODCFMEFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
