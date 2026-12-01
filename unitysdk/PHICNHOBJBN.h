#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHICNHOBJBN_MCMLGNGDMFH_OFFSET UNITYSDK_OFFSET(0x1D0B6290)
#define PHICNHOBJBN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1D0B65B0)
#define PHICNHOBJBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D0B6120)
#define PHICNHOBJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0B6680)

inline static constexpr unsigned int PHICNHOBJBN_TypeDefinitionIndex = 58672;

class PHICNHOBJBN : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MLMJHABKEIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHICNHOBJBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHICNHOBJBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHICNHOBJBN_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* MCMLGNGDMFH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHICNHOBJBN_MCMLGNGDMFH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
