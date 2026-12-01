#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMOKMCAMGFE;

#define MHPMMOIEKJJ_PPCAPFMDLKG_IKCICAAGJNG_OFFSET UNITYSDK_OFFSET(0x13DDD7A0)
#define MHPMMOIEKJJ_PPCAPFMDLKG__CTOR_OFFSET UNITYSDK_OFFSET(0x13DDD790)

inline static constexpr unsigned int MHPMMOIEKJJ_PPCAPFMDLKG_TypeDefinitionIndex = 77292;

class MHPMMOIEKJJ_PPCAPFMDLKG : public ::System::Object
{
public:
	::OMOKMCAMGFE* DFCPMBFDNMK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_PPCAPFMDLKG__CTOR_OFFSET))(this);
	}

	::System::Boolean IKCICAAGJNG(::OMOKMCAMGFE* EHFMEBFEKIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMOKMCAMGFE*))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_PPCAPFMDLKG_IKCICAAGJNG_OFFSET))(this, EHFMEBFEKIL);
	}
};
