#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIFOHBKBPAC.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OLCPHFPBEBC_BGMKINDBNDC_OFFSET UNITYSDK_OFFSET(0x1D553D10)
#define OLCPHFPBEBC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D553FE0)
#define OLCPHFPBEBC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D553FC0)
#define OLCPHFPBEBC_IMBMHBEEBMM_OFFSET UNITYSDK_OFFSET(0x1D553E70)
#define OLCPHFPBEBC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D553FD0)
#define OLCPHFPBEBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D553D00)

inline static constexpr unsigned int OLCPHFPBEBC_TypeDefinitionIndex = 17792;

class OLCPHFPBEBC : public ::System::Object
{
public:
	::Foundation::AssetPath LNFAILFHFKK; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::AIFOHBKBPAC PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x5];
	::System::UInt64 FHICGHBENKL; // 0x40

	::System::Void _ctor(::AIFOHBKBPAC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AIFOHBKBPAC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OLCPHFPBEBC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::Foundation::AssetPath BGMKINDBNDC()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCPHFPBEBC_BGMKINDBNDC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLCPHFPBEBC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCPHFPBEBC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::UInt64 IMBMHBEEBMM()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCPHFPBEBC_IMBMHBEEBMM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCPHFPBEBC_DJOBENINBLG_OFFSET))(this);
	}
};
