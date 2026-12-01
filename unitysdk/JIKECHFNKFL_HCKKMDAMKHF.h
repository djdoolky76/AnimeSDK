#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class JIKECHFNKFL_PFADCDBACPC;
template <typename T> class GANPOKIFOBM_1;

#define JIKECHFNKFL_HCKKMDAMKHF_MGHBEDMIKLK_OFFSET UNITYSDK_OFFSET(0x1C920A20)
#define JIKECHFNKFL_HCKKMDAMKHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C920A10)

inline static constexpr unsigned int JIKECHFNKFL_HCKKMDAMKHF_TypeDefinitionIndex = 57419;

class JIKECHFNKFL_HCKKMDAMKHF : public ::System::Object
{
public:
	::GANPOKIFOBM_1<::System::Int32>* LGCJPPNMPDE; // 0x10
	::JIKECHFNKFL_PFADCDBACPC* JBGHAMLKEOG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_HCKKMDAMKHF__CTOR_OFFSET))(this);
	}

	::System::Void MGHBEDMIKLK(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JIKECHFNKFL_HCKKMDAMKHF_MGHBEDMIKLK_OFFSET))(this, JKPKOLGAMFD);
	}
};
