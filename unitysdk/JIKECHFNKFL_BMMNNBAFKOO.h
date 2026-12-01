#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class JIKECHFNKFL_GDEIDJHHLPC;
template <typename T> class GANPOKIFOBM_1;

#define JIKECHFNKFL_BMMNNBAFKOO_FKJDIKLBKKM_OFFSET UNITYSDK_OFFSET(0x19EDDB20)
#define JIKECHFNKFL_BMMNNBAFKOO__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDDB10)

inline static constexpr unsigned int JIKECHFNKFL_BMMNNBAFKOO_TypeDefinitionIndex = 57459;

class JIKECHFNKFL_BMMNNBAFKOO : public ::System::Object
{
public:
	::GANPOKIFOBM_1<::System::Boolean>* IPODIIFOAFJ; // 0x10
	::JIKECHFNKFL_GDEIDJHHLPC* LDGNLJEMLJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BMMNNBAFKOO__CTOR_OFFSET))(this);
	}

	::System::Void FKJDIKLBKKM(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JIKECHFNKFL_BMMNNBAFKOO_FKJDIKLBKKM_OFFSET))(this, JKPKOLGAMFD);
	}
};
