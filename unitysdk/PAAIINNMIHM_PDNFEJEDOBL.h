#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GAOHJHJJDMD;

#define PAAIINNMIHM_PDNFEJEDOBL_MKFGEIIPMBK_OFFSET UNITYSDK_OFFSET(0x15054FB0)
#define PAAIINNMIHM_PDNFEJEDOBL_PGIGKNFIGOD_OFFSET UNITYSDK_OFFSET(0x15054F80)
#define PAAIINNMIHM_PDNFEJEDOBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15054F70)

inline static constexpr unsigned int PAAIINNMIHM_PDNFEJEDOBL_TypeDefinitionIndex = 73779;

class PAAIINNMIHM_PDNFEJEDOBL : public ::System::Object
{
public:
	::System::Int32 GFFMHPMPOKP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_PDNFEJEDOBL__CTOR_OFFSET))(this);
	}

	::System::Boolean PGIGKNFIGOD(::GAOHJHJJDMD* AENKGJDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::GAOHJHJJDMD*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_PDNFEJEDOBL_PGIGKNFIGOD_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Boolean MKFGEIIPMBK(::GAOHJHJJDMD* AENKGJDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::GAOHJHJJDMD*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_PDNFEJEDOBL_MKFGEIIPMBK_OFFSET))(this, AENKGJDGGCL);
	}
};
