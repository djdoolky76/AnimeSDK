#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FOMHDKJEPDB_IINFJGNMDEH_OFFSET UNITYSDK_OFFSET(0x7CD3E0)
#define FOMHDKJEPDB_KBIPNDJGDGF_OFFSET UNITYSDK_OFFSET(0x7CD440)
#define FOMHDKJEPDB__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)

inline static constexpr unsigned int FOMHDKJEPDB_TypeDefinitionIndex = 89892;

struct alignas(4) FOMHDKJEPDB
{
	::System::Int32 LEIGLCJELKK; // 0x10
	::System::Int32 EIOJEPAAOHL; // 0x14
	::System::Int32 PHAIICGDPKF; // 0x18

	::System::Void _ctor(::System::Int32 NAOOJMBJMCH, ::System::Int32 CPHJOACCOKO, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FOMHDKJEPDB__CTOR_OFFSET))(this, NAOOJMBJMCH, CPHJOACCOKO, GFFMHPMPOKP);
	}

	::System::Boolean IINFJGNMDEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMHDKJEPDB_IINFJGNMDEH_OFFSET))(this);
	}

	::System::Boolean KBIPNDJGDGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMHDKJEPDB_KBIPNDJGDGF_OFFSET))(this);
	}
};
