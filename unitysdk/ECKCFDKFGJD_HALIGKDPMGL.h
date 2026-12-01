#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDFACCLFDIE.h"

class ECKCFDKFGJD_OLEAJACEOJE;

#define ECKCFDKFGJD_HALIGKDPMGL_MDFPMFHOPLC_OFFSET UNITYSDK_OFFSET(0x14671B60)
#define ECKCFDKFGJD_HALIGKDPMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x14671B50)

inline static constexpr unsigned int ECKCFDKFGJD_HALIGKDPMGL_TypeDefinitionIndex = 59190;

class ECKCFDKFGJD_HALIGKDPMGL : public ::System::Object
{
public:
	::ECKCFDKFGJD_OLEAJACEOJE* FKJKLFMLNDC; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKCFDKFGJD_HALIGKDPMGL__CTOR_OFFSET))(this);
	}

	::System::Boolean MDFPMFHOPLC(::GDFACCLFDIE NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDFACCLFDIE))((::PBYTE)hIl2Cpp + ECKCFDKFGJD_HALIGKDPMGL_MDFPMFHOPLC_OFFSET))(this, NLIGAOIEMNM);
	}
};
