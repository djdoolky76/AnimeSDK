#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAOGANPEKBC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OEBKMLNFIKC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D54D470)
#define OEBKMLNFIKC_ENACMNAMMGF_OFFSET UNITYSDK_OFFSET(0x1D54D570)
#define OEBKMLNFIKC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D54D560)
#define OEBKMLNFIKC_KMLLLICEPKM_OFFSET UNITYSDK_OFFSET(0x1D54D320)
#define OEBKMLNFIKC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D54D460)
#define OEBKMLNFIKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D54D310)

inline static constexpr unsigned int OEBKMLNFIKC_TypeDefinitionIndex = 14382;

class OEBKMLNFIKC : public ::System::Object
{
public:
	::BAOGANPEKBC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 IIOKJFLBOOM; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 ILNJEHCEKLH; // 0x30

	::System::Void _ctor(::BAOGANPEKBC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BAOGANPEKBC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OEBKMLNFIKC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KMLLLICEPKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKMLNFIKC_KMLLLICEPKM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKMLNFIKC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKMLNFIKC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OEBKMLNFIKC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ENACMNAMMGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKMLNFIKC_ENACMNAMMGF_OFFSET))(this);
	}
};
