#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define CDGKPPPFFFA_AIBFJKNPKPL_COKEMNPKOJL_OFFSET UNITYSDK_OFFSET(0x1B590D20)
#define CDGKPPPFFFA_AIBFJKNPKPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1B590D10)

inline static constexpr unsigned int CDGKPPPFFFA_AIBFJKNPKPL_TypeDefinitionIndex = 49040;

class CDGKPPPFFFA_AIBFJKNPKPL : public ::System::Object
{
public:
	::System::Int32 MEOCHNNMNNM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AIBFJKNPKPL__CTOR_OFFSET))(this);
	}

	::System::Boolean COKEMNPKOJL(::OMAEGAOCBAK* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_AIBFJKNPKPL_COKEMNPKOJL_OFFSET))(this, PHHDCIKMJBO);
	}
};
