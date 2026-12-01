#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DBIAGIIAEGD;
namespace System { class Action; }

#define DBIAGIIAEGD_BCIKMPFBLHN_BBLOININAGI_OFFSET UNITYSDK_OFFSET(0x18F8B760)
#define DBIAGIIAEGD_BCIKMPFBLHN_MDECAALPNLL_OFFSET UNITYSDK_OFFSET(0x18F8B7E0)
#define DBIAGIIAEGD_BCIKMPFBLHN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F8B750)

inline static constexpr unsigned int DBIAGIIAEGD_BCIKMPFBLHN_TypeDefinitionIndex = 43941;

class DBIAGIIAEGD_BCIKMPFBLHN : public ::System::Object
{
public:
	::DBIAGIIAEGD* FNBOEMNMCMG; // 0x10
	::System::Action* ACBMFMFOMBH; // 0x18
	::System::Action* HFDCCPOBOJC; // 0x20
	::System::Int32 EEEPOBFEFKK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_BCIKMPFBLHN__CTOR_OFFSET))(this);
	}

	::System::Void BBLOININAGI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_BCIKMPFBLHN_BBLOININAGI_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void MDECAALPNLL(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_BCIKMPFBLHN_MDECAALPNLL_OFFSET))(this, MCEDDBJIHHF);
	}
};
