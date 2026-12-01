#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NKOFAPDJCFM;

#define BAMECCLOIMJ_DMGCPDHJGNA_OFFSET UNITYSDK_OFFSET(0x20A68D80)
#define BAMECCLOIMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20A68D70)

inline static constexpr unsigned int BAMECCLOIMJ_TypeDefinitionIndex = 99212;

class BAMECCLOIMJ : public ::System::Object
{
public:
	::NKOFAPDJCFM* FOGCMEDPIDA; // 0x10
	::System::UInt64 MDBNGADHOFD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMECCLOIMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean DMGCPDHJGNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAMECCLOIMJ_DMGCPDHJGNA_OFFSET))(this);
	}
};
