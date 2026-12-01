#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKNPLNONEBA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PPMIICLOHEM_BHGEABEMFMI_OFFSET UNITYSDK_OFFSET(0x214CA930)
#define PPMIICLOHEM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x214CA840)
#define PPMIICLOHEM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x214CAC60)
#define PPMIICLOHEM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x214CAC70)
#define PPMIICLOHEM_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x214CAB50)
#define PPMIICLOHEM_OMJMANJFDFD_OFFSET UNITYSDK_OFFSET(0x214CAA40)
#define PPMIICLOHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x214CA830)

inline static constexpr unsigned int PPMIICLOHEM_TypeDefinitionIndex = 12935;

class PPMIICLOHEM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* LGAEPBJNCBC; // 0x18
	::System::String* BIHNOIJBOAD; // 0x20
	::System::String* MIJMAJJJNGF; // 0x28
	::DKNPLNONEBA PCKGGOHFLAO; // 0x30
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42

	::System::Void _ctor(::DKNPLNONEBA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DKNPLNONEBA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PPMIICLOHEM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMIICLOHEM_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BHGEABEMFMI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMIICLOHEM_BHGEABEMFMI_OFFSET))(this);
	}

	::System::String* OMJMANJFDFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMIICLOHEM_OMJMANJFDFD_OFFSET))(this);
	}

	::System::String* MBDJEGKABAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMIICLOHEM_MBDJEGKABAO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPMIICLOHEM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMIICLOHEM_LHFANFEPJHL_OFFSET))(this);
	}
};
