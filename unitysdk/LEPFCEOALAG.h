#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNOADPPOGDE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LEPFCEOALAG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D68AD0)
#define LEPFCEOALAG_FGOPMMGCONL_OFFSET UNITYSDK_OFFSET(0x18D68BC0)
#define LEPFCEOALAG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D68980)
#define LEPFCEOALAG_HLPHFHIGMDM_OFFSET UNITYSDK_OFFSET(0x18D68840)
#define LEPFCEOALAG_HPCOPAHDAAG_OFFSET UNITYSDK_OFFSET(0x18D68990)
#define LEPFCEOALAG_JIEPKNIKEAE_OFFSET UNITYSDK_OFFSET(0x18D68700)
#define LEPFCEOALAG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D68D00)
#define LEPFCEOALAG__CTOR_OFFSET UNITYSDK_OFFSET(0x18D686F0)

inline static constexpr unsigned int LEPFCEOALAG_TypeDefinitionIndex = 13667;

class LEPFCEOALAG : public ::System::Object
{
public:
	::HNOADPPOGDE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 KJIPOKLODEM; // 0x28
	::System::Int32 KKABCKDHAJA; // 0x2C
	::System::Int32 HNIBPLIFCIH; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 EBPAAGIALOM; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::HNOADPPOGDE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HNOADPPOGDE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LEPFCEOALAG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JIEPKNIKEAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPFCEOALAG_JIEPKNIKEAE_OFFSET))(this);
	}

	::System::Int32 HLPHFHIGMDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPFCEOALAG_HLPHFHIGMDM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEPFCEOALAG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HPCOPAHDAAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPFCEOALAG_HPCOPAHDAAG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPFCEOALAG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FGOPMMGCONL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPFCEOALAG_FGOPMMGCONL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPFCEOALAG_LHFANFEPJHL_OFFSET))(this);
	}
};
