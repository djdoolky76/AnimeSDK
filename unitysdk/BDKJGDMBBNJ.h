#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMLAJOFIPNF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BDKJGDMBBNJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1932A900)
#define BDKJGDMBBNJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1932A7A0)
#define BDKJGDMBBNJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1932A8E0)
#define BDKJGDMBBNJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1932A8F0)
#define BDKJGDMBBNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1932A790)

inline static constexpr unsigned int BDKJGDMBBNJ_TypeDefinitionIndex = 14449;

class BDKJGDMBBNJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::AMLAJOFIPNF PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C

	::System::Void _ctor(::AMLAJOFIPNF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AMLAJOFIPNF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BDKJGDMBBNJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKJGDMBBNJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDKJGDMBBNJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKJGDMBBNJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKJGDMBBNJ_DJOBENINBLG_OFFSET))(this);
	}
};
