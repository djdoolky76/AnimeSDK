#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OCIFPJDJNLA;

#define PAAIINNMIHM_DHAILPKPPDL_FNNEACILHDD_OFFSET UNITYSDK_OFFSET(0x1958C660)
#define PAAIINNMIHM_DHAILPKPPDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1958C650)

inline static constexpr unsigned int PAAIINNMIHM_DHAILPKPPDL_TypeDefinitionIndex = 73784;

class PAAIINNMIHM_DHAILPKPPDL : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_DHAILPKPPDL__CTOR_OFFSET))(this);
	}

	::System::Boolean FNNEACILHDD(::OCIFPJDJNLA* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::OCIFPJDJNLA*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_DHAILPKPPDL_FNNEACILHDD_OFFSET))(this, NLIGAOIEMNM);
	}
};
