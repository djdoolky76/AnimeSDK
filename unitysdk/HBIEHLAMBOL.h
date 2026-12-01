#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HBIEHLAMBOL_MCMLGNGDMFH_OFFSET UNITYSDK_OFFSET(0x15FE28C0)
#define HBIEHLAMBOL_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15FE2BE0)
#define HBIEHLAMBOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FE2750)
#define HBIEHLAMBOL__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE2CB0)

inline static constexpr unsigned int HBIEHLAMBOL_TypeDefinitionIndex = 57830;

class HBIEHLAMBOL : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MLMJHABKEIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBIEHLAMBOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBIEHLAMBOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBIEHLAMBOL_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* MCMLGNGDMFH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBIEHLAMBOL_MCMLGNGDMFH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
