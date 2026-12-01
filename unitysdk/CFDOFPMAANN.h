#pragma once
#include "unitysdk/unitysdk.h"

class EBDALDNAIOL;

#define CFDOFPMAANN_GFGLNOGMCBN_OFFSET UNITYSDK_OFFSET(0x1296F240)
#define CFDOFPMAANN__CTOR_OFFSET UNITYSDK_OFFSET(0x1296F520)

inline static constexpr unsigned int CFDOFPMAANN_TypeDefinitionIndex = 59322;

class CFDOFPMAANN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDOFPMAANN__CTOR_OFFSET))(this);
	}

	::System::Void GFGLNOGMCBN(::System::Int32 HNKPIJBBEMN, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + CFDOFPMAANN_GFGLNOGMCBN_OFFSET))(this, HNKPIJBBEMN, JKPKOLGAMFD);
	}
};
