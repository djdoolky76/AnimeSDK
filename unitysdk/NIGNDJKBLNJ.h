#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NIGNDJKBLNJ_MCMLGNGDMFH_OFFSET UNITYSDK_OFFSET(0x12A20680)
#define NIGNDJKBLNJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x12A209A0)
#define NIGNDJKBLNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12A20510)
#define NIGNDJKBLNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12A20A70)

inline static constexpr unsigned int NIGNDJKBLNJ_TypeDefinitionIndex = 49599;

class NIGNDJKBLNJ : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MLMJHABKEIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGNDJKBLNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIGNDJKBLNJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGNDJKBLNJ_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* MCMLGNGDMFH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NIGNDJKBLNJ_MCMLGNGDMFH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
