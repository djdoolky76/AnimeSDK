#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPAGHDNKNBC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EEDLJFFOIEF_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x1798B310)
#define EEDLJFFOIEF_CJGHFJIGHEC_OFFSET UNITYSDK_OFFSET(0x1798B560)
#define EEDLJFFOIEF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1798B450)
#define EEDLJFFOIEF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1798B540)
#define EEDLJFFOIEF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1798B550)
#define EEDLJFFOIEF_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1798B1D0)
#define EEDLJFFOIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1798B1C0)

inline static constexpr unsigned int EEDLJFFOIEF_TypeDefinitionIndex = 14888;

class EEDLJFFOIEF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::MPAGHDNKNBC PCKGGOHFLAO; // 0x18
	::System::Int32 APKJBOABPPH; // 0x28
	::System::Int32 OKGFBGCBPFH; // 0x2C
	::System::Int32 KHEKFMFIJGO; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::MPAGHDNKNBC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPAGHDNKNBC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEDLJFFOIEF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLJFFOIEF_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLJFFOIEF_APKFONILPGN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLJFFOIEF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEDLJFFOIEF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLJFFOIEF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CJGHFJIGHEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDLJFFOIEF_CJGHFJIGHEC_OFFSET))(this);
	}
};
