#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGHGCMOGICK.h"
#include "unitysdk/GCEDNAKIOOA.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLFIGIJFGCF.h"

#define CBOEGCOHLCL_AGCKINNAAHM_OFFSET UNITYSDK_OFFSET(0x8831F0)
#define CBOEGCOHLCL_AGMNNLCPFIL_OFFSET UNITYSDK_OFFSET(0x47C040)
#define CBOEGCOHLCL_BBDOONJGCFP_OFFSET UNITYSDK_OFFSET(0x883170)
#define CBOEGCOHLCL_FCBPEKAFEIA_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define CBOEGCOHLCL_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x882FE0)
#define CBOEGCOHLCL__CTOR_OFFSET UNITYSDK_OFFSET(0x47B950)

inline static constexpr unsigned int CBOEGCOHLCL_TypeDefinitionIndex = 77790;

struct alignas(4) CBOEGCOHLCL
{
	::GCEDNAKIOOA _JMGEGPHHDBN_k__BackingField; // 0x10

	::System::Void _ctor(::GCEDNAKIOOA MCMMPDPCFJJ)
	{
		return ((::System::Void(*)(::PVOID, ::GCEDNAKIOOA))((::PBYTE)hIl2Cpp + CBOEGCOHLCL__CTOR_OFFSET))(this, MCMMPDPCFJJ);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOEGCOHLCL_KLOIOCDONJE_OFFSET))(this);
	}

	::System::Boolean FCBPEKAFEIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOEGCOHLCL_FCBPEKAFEIA_OFFSET))(this);
	}

	::GLFIGIJFGCF BBDOONJGCFP()
	{
		return ((::GLFIGIJFGCF(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOEGCOHLCL_BBDOONJGCFP_OFFSET))(this);
	}

	::EGHGCMOGICK AGCKINNAAHM()
	{
		return ((::EGHGCMOGICK(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOEGCOHLCL_AGCKINNAAHM_OFFSET))(this);
	}

	::GCEDNAKIOOA AGMNNLCPFIL()
	{
		return ((::GCEDNAKIOOA(*)(::PVOID))((::PBYTE)hIl2Cpp + CBOEGCOHLCL_AGMNNLCPFIL_OFFSET))(this);
	}
};
