#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGEBGDBEBAN.h"
#include "unitysdk/EFMNFHEMMBN.h"

#define NAKBMNEBOEM_BGLPOLBJOPN_OFFSET UNITYSDK_OFFSET(0x10D66850)
#define NAKBMNEBOEM_GGEBFNNAEEG_OFFSET UNITYSDK_OFFSET(0x10D667F0)
#define NAKBMNEBOEM_MDELHDNCPMH_OFFSET UNITYSDK_OFFSET(0x10D667D0)
#define NAKBMNEBOEM_NGIGOGHAHKM_OFFSET UNITYSDK_OFFSET(0x10D668C0)
#define NAKBMNEBOEM__CTOR_OFFSET UNITYSDK_OFFSET(0x10D667E0)

inline static constexpr unsigned int NAKBMNEBOEM_TypeDefinitionIndex = 64243;

class NAKBMNEBOEM : public ::LGEBGDBEBAN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKBMNEBOEM__CTOR_OFFSET))(this);
	}

	::System::Boolean MDELHDNCPMH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAKBMNEBOEM_MDELHDNCPMH_OFFSET))(this);
	}

	::System::Void GGEBFNNAEEG(::EFMNFHEMMBN& EBGAKNBOHFF)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NAKBMNEBOEM_GGEBFNNAEEG_OFFSET))(this, EBGAKNBOHFF);
	}

	static ::NAKBMNEBOEM* BGLPOLBJOPN()
	{
		return ((::NAKBMNEBOEM*(*)())((::PBYTE)hIl2Cpp + NAKBMNEBOEM_BGLPOLBJOPN_OFFSET))();
	}

	::System::Boolean NGIGOGHAHKM(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NAKBMNEBOEM_NGIGOGHAHKM_OFFSET))(this, AADBGMDGJPB);
	}
};
