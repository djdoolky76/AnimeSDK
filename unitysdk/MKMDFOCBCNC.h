#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBIGGGANIJC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MKMDFOCBCNC_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x17C5F150)
#define MKMDFOCBCNC_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x17C5EDD0)
#define MKMDFOCBCNC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C5EF20)
#define MKMDFOCBCNC_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x17C5F290)
#define MKMDFOCBCNC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C5EF10)
#define MKMDFOCBCNC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C5F3D0)
#define MKMDFOCBCNC_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x17C5F010)
#define MKMDFOCBCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C5EDC0)

inline static constexpr unsigned int MKMDFOCBCNC_TypeDefinitionIndex = 16418;

class MKMDFOCBCNC : public ::System::Object
{
public:
	::JBIGGGANIJC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 ELCNLJKDPCO; // 0x28
	::System::Int32 ANENKFGMLKM; // 0x2C
	::System::Int32 NIJCCMLOJGD; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 HADIMMDOBIK; // 0x38

	::System::Void _ctor(::JBIGGGANIJC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JBIGGGANIJC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MKMDFOCBCNC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CMMFHDFDFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFOCBCNC_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MKMDFOCBCNC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFOCBCNC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PPKKDJFEAPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFOCBCNC_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 AKJEANMHKEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFOCBCNC_AKJEANMHKEC_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFOCBCNC_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFOCBCNC_LHFANFEPJHL_OFFSET))(this);
	}
};
