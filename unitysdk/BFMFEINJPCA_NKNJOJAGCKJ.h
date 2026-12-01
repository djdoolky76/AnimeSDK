#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPGJLLABGEN;

#define BFMFEINJPCA_NKNJOJAGCKJ_HLFAFIDHLJB_OFFSET UNITYSDK_OFFSET(0x1FB11CF0)
#define BFMFEINJPCA_NKNJOJAGCKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB11CE0)

inline static constexpr unsigned int BFMFEINJPCA_NKNJOJAGCKJ_TypeDefinitionIndex = 98097;

class BFMFEINJPCA_NKNJOJAGCKJ : public ::System::Object
{
public:
	::MPGJLLABGEN* COFKNFPPLLH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMFEINJPCA_NKNJOJAGCKJ__CTOR_OFFSET))(this);
	}

	::System::Void HLFAFIDHLJB(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFMFEINJPCA_NKNJOJAGCKJ_HLFAFIDHLJB_OFFSET))(this, NPEBDKCKMOI);
	}
};
