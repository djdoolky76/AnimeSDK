#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MJDMOGDAHEB;

#define MOAOLLILJCC_FMFOHBFBCMP_OFFSET UNITYSDK_OFFSET(0x16BBE060)
#define MOAOLLILJCC_IHDBJLAOKFL_OFFSET UNITYSDK_OFFSET(0x16BBE040)
#define MOAOLLILJCC_MNNIMEHDJKK_OFFSET UNITYSDK_OFFSET(0x16BBE050)
#define MOAOLLILJCC__CTOR_OFFSET UNITYSDK_OFFSET(0x16BBDFF0)

inline static constexpr unsigned int MOAOLLILJCC_TypeDefinitionIndex = 39774;

class MOAOLLILJCC : public ::System::Object
{
public:
	::MJDMOGDAHEB* LJCBHDIOOEK; // 0x10
	::System::Int32 _EEOKFIBKHCA_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 AJINPADFEAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOAOLLILJCC__CTOR_OFFSET))(this, AJINPADFEAM);
	}

	::System::Boolean IHDBJLAOKFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOLLILJCC_IHDBJLAOKFL_OFFSET))(this);
	}

	::System::Boolean MNNIMEHDJKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOLLILJCC_MNNIMEHDJKK_OFFSET))(this);
	}

	::System::Int32 FMFOHBFBCMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOLLILJCC_FMFOHBFBCMP_OFFSET))(this);
	}
};
