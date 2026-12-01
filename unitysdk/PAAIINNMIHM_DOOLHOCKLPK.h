#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JHABMIDFLOF;

#define PAAIINNMIHM_DOOLHOCKLPK_AFFCIJGEGAG_OFFSET UNITYSDK_OFFSET(0x159143A0)
#define PAAIINNMIHM_DOOLHOCKLPK__CTOR_OFFSET UNITYSDK_OFFSET(0x15914390)

inline static constexpr unsigned int PAAIINNMIHM_DOOLHOCKLPK_TypeDefinitionIndex = 73782;

class PAAIINNMIHM_DOOLHOCKLPK : public ::System::Object
{
public:
	::System::Int32 FOFHOIDBDPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_DOOLHOCKLPK__CTOR_OFFSET))(this);
	}

	::System::Boolean AFFCIJGEGAG(::JHABMIDFLOF* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::JHABMIDFLOF*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_DOOLHOCKLPK_AFFCIJGEGAG_OFFSET))(this, NLIGAOIEMNM);
	}
};
