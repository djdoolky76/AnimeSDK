#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JINDIPACDHM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LPDHDPOFBGF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D7E58B0)
#define LPDHDPOFBGF_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x1D7E59B0)
#define LPDHDPOFBGF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D7E58A0)
#define LPDHDPOFBGF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D7E59A0)
#define LPDHDPOFBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E5890)

inline static constexpr unsigned int LPDHDPOFBGF_TypeDefinitionIndex = 17410;

class LPDHDPOFBGF : public ::System::Object
{
public:
	::JINDIPACDHM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 NFIFLGGCEGM; // 0x2C

	::System::Void _ctor(::JINDIPACDHM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JINDIPACDHM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LPDHDPOFBGF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPDHDPOFBGF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDHDPOFBGF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDHDPOFBGF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPDHDPOFBGF_DPGAEDAHBOA_OFFSET))(this);
	}
};
