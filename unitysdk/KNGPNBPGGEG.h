#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFNMIPGJIMF.h"

class CGOOEOCFGAD;
namespace MoleMole { class TurnBattleEntityDummyUnit; }
namespace MoleMole { class TurnBattleEntityUnit; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KNGPNBPGGEG_NEWTURNBATTLEUNIT_OFFSET UNITYSDK_OFFSET(0x10BC3A20)
#define KNGPNBPGGEG_OMEGGKKDJHD_OFFSET UNITYSDK_OFFSET(0x10BC3AA0)
#define KNGPNBPGGEG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x10BC3A00)
#define KNGPNBPGGEG__CTOR_2_OFFSET UNITYSDK_OFFSET(0x10BC3A10)
#define KNGPNBPGGEG__CTOR_OFFSET UNITYSDK_OFFSET(0x10BC39F0)

inline static constexpr unsigned int KNGPNBPGGEG_TypeDefinitionIndex = 84006;

class KNGPNBPGGEG : public ::HFNMIPGJIMF
{
public:
	::System::Void _ctor(::System::Int32 JJEAPGJFNDF, ::System::UInt32 JDJHONKJOHM, ::System::Collections::Generic::IReadOnlyList_1<::CGOOEOCFGAD*>* BJBLOHAPBID)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::CGOOEOCFGAD*>*))((::PBYTE)hIl2Cpp + KNGPNBPGGEG__CTOR_OFFSET))(this, JJEAPGJFNDF, JDJHONKJOHM, BJBLOHAPBID);
	}

	::System::Void _ctor_1(::System::Int32 JJEAPGJFNDF, ::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + KNGPNBPGGEG__CTOR_1_OFFSET))(this, JJEAPGJFNDF, JDJHONKJOHM);
	}

	::System::Void _ctor_2(::MoleMole::TurnBattleEntityDummyUnit* CDFJLHIODNJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TurnBattleEntityDummyUnit*))((::PBYTE)hIl2Cpp + KNGPNBPGGEG__CTOR_2_OFFSET))(this, CDFJLHIODNJ);
	}

	::MoleMole::TurnBattleEntityUnit* NewTurnBattleUnit()
	{
		return ((::MoleMole::TurnBattleEntityUnit*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGPNBPGGEG_NEWTURNBATTLEUNIT_OFFSET))(this);
	}

	::MoleMole::TurnBattleEntityUnit* OMEGGKKDJHD()
	{
		return ((::MoleMole::TurnBattleEntityUnit*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGPNBPGGEG_OMEGGKKDJHD_OFFSET))(this);
	}
};
