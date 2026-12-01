#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDFACCLFDIE.h"

class ECKCFDKFGJD_OLEAJACEOJE;

#define ECKCFDKFGJD_PCLMLCNPDNM_JEHEFMKDHNG_OFFSET UNITYSDK_OFFSET(0x19F21390)
#define ECKCFDKFGJD_PCLMLCNPDNM__CTOR_OFFSET UNITYSDK_OFFSET(0x19F21380)

inline static constexpr unsigned int ECKCFDKFGJD_PCLMLCNPDNM_TypeDefinitionIndex = 59186;

class ECKCFDKFGJD_PCLMLCNPDNM : public ::System::Object
{
public:
	::ECKCFDKFGJD_OLEAJACEOJE* JOKIHLJDNPP; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCFDKFGJD_PCLMLCNPDNM__CTOR_OFFSET))(this);
	}

	::System::Boolean JEHEFMKDHNG(::GDFACCLFDIE NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDFACCLFDIE))((::PBYTE)hIl2Cpp + ECKCFDKFGJD_PCLMLCNPDNM_JEHEFMKDHNG_OFFSET))(this, NLIGAOIEMNM);
	}
};
