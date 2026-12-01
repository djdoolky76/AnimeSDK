#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OJKGEGINFLK_MCMLGNGDMFH_OFFSET UNITYSDK_OFFSET(0x1926BA50)
#define OJKGEGINFLK_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1926BD70)
#define OJKGEGINFLK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1926B8E0)
#define OJKGEGINFLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1926BE40)

inline static constexpr unsigned int OJKGEGINFLK_TypeDefinitionIndex = 80674;

class OJKGEGINFLK : public ::HMFKLNIKKFM
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* MLMJHABKEIC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKGEGINFLK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJKGEGINFLK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKGEGINFLK_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* MCMLGNGDMFH(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OJKGEGINFLK_MCMLGNGDMFH_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
