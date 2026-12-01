#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBJHJENHEEB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MMAEICLFEGI_BNEDNKDAEFF_OFFSET UNITYSDK_OFFSET(0x1D900140)
#define MMAEICLFEGI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D900480)
#define MMAEICLFEGI_FKKECGDOLOL_OFFSET UNITYSDK_OFFSET(0x1D900360)
#define MMAEICLFEGI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D900570)
#define MMAEICLFEGI_IAIDNKGKAOF_OFFSET UNITYSDK_OFFSET(0x1D900580)
#define MMAEICLFEGI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D900470)
#define MMAEICLFEGI_LLECPBONMPL_OFFSET UNITYSDK_OFFSET(0x1D900250)
#define MMAEICLFEGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D900130)

inline static constexpr unsigned int MMAEICLFEGI_TypeDefinitionIndex = 15596;

class MMAEICLFEGI : public ::System::Object
{
public:
	::FBJHJENHEEB PCKGGOHFLAO; // 0x10
	::System::String* FPBOMJJIENE; // 0x20
	::System::String* DLNIAOJFPCL; // 0x28
	::System::String* DCDGLLKHJHK; // 0x30
	::System::String* FINMONIIMCE; // 0x38
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x40
	::System::Byte FAENICJPIJI; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A

	::System::Void _ctor(::FBJHJENHEEB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FBJHJENHEEB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MMAEICLFEGI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* BNEDNKDAEFF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAEICLFEGI_BNEDNKDAEFF_OFFSET))(this);
	}

	::System::String* LLECPBONMPL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAEICLFEGI_LLECPBONMPL_OFFSET))(this);
	}

	::System::String* FKKECGDOLOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAEICLFEGI_FKKECGDOLOL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAEICLFEGI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAEICLFEGI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MMAEICLFEGI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* IAIDNKGKAOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAEICLFEGI_IAIDNKGKAOF_OFFSET))(this);
	}
};
