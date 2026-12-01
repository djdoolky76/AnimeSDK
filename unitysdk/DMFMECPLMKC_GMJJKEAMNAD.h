#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Random; }

#define DMFMECPLMKC_GMJJKEAMNAD_IOLCINJHOBP_1_OFFSET UNITYSDK_OFFSET(0x17C1DE90)
#define DMFMECPLMKC_GMJJKEAMNAD_IOLCINJHOBP_OFFSET UNITYSDK_OFFSET(0x17C1DDA0)
#define DMFMECPLMKC_GMJJKEAMNAD_PADHCDFIPFK_OFFSET UNITYSDK_OFFSET(0x17C1DF90)
#define DMFMECPLMKC_GMJJKEAMNAD__CTOR_OFFSET UNITYSDK_OFFSET(0x17C1DD90)

inline static constexpr unsigned int DMFMECPLMKC_GMJJKEAMNAD_TypeDefinitionIndex = 39852;

class DMFMECPLMKC_GMJJKEAMNAD : public ::System::Object
{
public:
	::System::Random* MPECGDAFIDI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFMECPLMKC_GMJJKEAMNAD__CTOR_OFFSET))(this);
	}

	::System::Int32 IOLCINJHOBP(::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMFMECPLMKC_GMJJKEAMNAD_IOLCINJHOBP_OFFSET))(this, NEHCFJOIMHL);
	}

	::System::Int32 IOLCINJHOBP_1(::System::Int32 EFFKPFKHLOO, ::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DMFMECPLMKC_GMJJKEAMNAD_IOLCINJHOBP_1_OFFSET))(this, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	::System::Void PADHCDFIPFK(::System::Int32 JOEMPAKFFNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMFMECPLMKC_GMJJKEAMNAD_PADHCDFIPFK_OFFSET))(this, JOEMPAKFFNM);
	}
};
