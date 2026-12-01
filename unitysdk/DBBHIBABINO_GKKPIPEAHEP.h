#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HPPOBDOKEFN;

#define DBBHIBABINO_GKKPIPEAHEP_ALPNDPIKMHB_OFFSET UNITYSDK_OFFSET(0x103F97F0)
#define DBBHIBABINO_GKKPIPEAHEP__CTOR_OFFSET UNITYSDK_OFFSET(0x103F97E0)

inline static constexpr unsigned int DBBHIBABINO_GKKPIPEAHEP_TypeDefinitionIndex = 42405;

class DBBHIBABINO_GKKPIPEAHEP : public ::System::Object
{
public:
	::System::Int32 FNAFPLLBPPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_GKKPIPEAHEP__CTOR_OFFSET))(this);
	}

	::System::Boolean ALPNDPIKMHB(::HPPOBDOKEFN* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::HPPOBDOKEFN*))((::PBYTE)hIl2Cpp + DBBHIBABINO_GKKPIPEAHEP_ALPNDPIKMHB_OFFSET))(this, CLNKAKKJGIA);
	}
};
