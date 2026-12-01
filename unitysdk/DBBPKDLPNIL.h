#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UITabBtn03RowWidgetController; }
template <typename T> class DKHLMKMHCDN_1;

#define DBBPKDLPNIL_DNCAJMIODBM_OFFSET UNITYSDK_OFFSET(0x18F8A1B0)
#define DBBPKDLPNIL_MGODJKJCMGL_OFFSET UNITYSDK_OFFSET(0x18F8A1A0)
#define DBBPKDLPNIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F89FC0)
#define DBBPKDLPNIL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18F8A040)
#define DBBPKDLPNIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F89E80)
#define DBBPKDLPNIL__CTOR_OFFSET UNITYSDK_OFFSET(0x18F8A110)

inline static constexpr unsigned int DBBPKDLPNIL_TypeDefinitionIndex = 44015;

class DBBPKDLPNIL : public ::HMFKLNIKKFM
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>* _DFOCAEOFHEB_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPKDLPNIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBBPKDLPNIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void MGODJKJCMGL(::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>*))((::PBYTE)hIl2Cpp + DBBPKDLPNIL_MGODJKJCMGL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPKDLPNIL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPKDLPNIL_PBHNDPLMOKE_OFFSET))(this);
	}

	::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>* DNCAJMIODBM()
	{
		return ((::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBPKDLPNIL_DNCAJMIODBM_OFFSET))(this);
	}
};
