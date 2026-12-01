#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNDPCMCAKLB.h"

#define DLHALPHOHGM_KHMNDICAJBP_OFFSET UNITYSDK_OFFSET(0x146305E0)
#define DLHALPHOHGM_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x14630380)
#define DLHALPHOHGM__CTOR_OFFSET UNITYSDK_OFFSET(0x14630590)

inline static constexpr unsigned int DLHALPHOHGM_TypeDefinitionIndex = 80657;

class DLHALPHOHGM : public ::NNDPCMCAKLB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHALPHOHGM__CTOR_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHALPHOHGM_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void KHMNDICAJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHALPHOHGM_KHMNDICAJBP_OFFSET))(this);
	}
};
