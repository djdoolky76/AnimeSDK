#pragma once
#include "unitysdk/unitysdk.h"

class EBDALDNAIOL;

#define EJCDBIIPPEM_GFGLNOGMCBN_OFFSET UNITYSDK_OFFSET(0x172F6DA0)
#define EJCDBIIPPEM__CTOR_OFFSET UNITYSDK_OFFSET(0x172F6E70)

inline static constexpr unsigned int EJCDBIIPPEM_TypeDefinitionIndex = 85342;

class EJCDBIIPPEM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJCDBIIPPEM__CTOR_OFFSET))(this);
	}

	::System::Void GFGLNOGMCBN(::System::Int32 HNKPIJBBEMN, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + EJCDBIIPPEM_GFGLNOGMCBN_OFFSET))(this, HNKPIJBBEMN, JKPKOLGAMFD);
	}
};
