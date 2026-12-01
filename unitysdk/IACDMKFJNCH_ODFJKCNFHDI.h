#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHFDLDAIEGB;
class NHBDBMHJDCI;

#define IACDMKFJNCH_ODFJKCNFHDI_ACILFECCDGE_OFFSET UNITYSDK_OFFSET(0x166A4CB0)
#define IACDMKFJNCH_ODFJKCNFHDI__CTOR_OFFSET UNITYSDK_OFFSET(0x166A4CA0)

inline static constexpr unsigned int IACDMKFJNCH_ODFJKCNFHDI_TypeDefinitionIndex = 52997;

class IACDMKFJNCH_ODFJKCNFHDI : public ::System::Object
{
public:
	::GHFDLDAIEGB* KIBKLFHEIJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_ODFJKCNFHDI__CTOR_OFFSET))(this);
	}

	::System::Boolean ACILFECCDGE(::NHBDBMHJDCI* CNIDHOJGLNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_ODFJKCNFHDI_ACILFECCDGE_OFFSET))(this, CNIDHOJGLNG);
	}
};
