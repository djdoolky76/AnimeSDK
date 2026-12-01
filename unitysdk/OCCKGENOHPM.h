#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovItemInfoWidgetController; }
template <typename T> class FJPHOODKIEN_1;

#define OCCKGENOHPM_EMKIPEOOIFF_OFFSET UNITYSDK_OFFSET(0x149EFA90)
#define OCCKGENOHPM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x149EF8A0)
#define OCCKGENOHPM_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x149EF920)
#define OCCKGENOHPM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x149EF760)
#define OCCKGENOHPM_PKONKPENBNN_OFFSET UNITYSDK_OFFSET(0x149EFA80)
#define OCCKGENOHPM__CTOR_OFFSET UNITYSDK_OFFSET(0x149EF9F0)

inline static constexpr unsigned int OCCKGENOHPM_TypeDefinitionIndex = 40561;

class OCCKGENOHPM : public ::HMFKLNIKKFM
{
public:
	::FJPHOODKIEN_1<::MoleMole::UIZenkovItemInfoWidgetController*>* _ADKPKMKDKHL_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCKGENOHPM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCCKGENOHPM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::FJPHOODKIEN_1<::MoleMole::UIZenkovItemInfoWidgetController*>* PKONKPENBNN()
	{
		return ((::FJPHOODKIEN_1<::MoleMole::UIZenkovItemInfoWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCKGENOHPM_PKONKPENBNN_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCKGENOHPM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCCKGENOHPM_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void EMKIPEOOIFF(::FJPHOODKIEN_1<::MoleMole::UIZenkovItemInfoWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FJPHOODKIEN_1<::MoleMole::UIZenkovItemInfoWidgetController*>*))((::PBYTE)hIl2Cpp + OCCKGENOHPM_EMKIPEOOIFF_OFFSET))(this, HNKPIJBBEMN);
	}
};
