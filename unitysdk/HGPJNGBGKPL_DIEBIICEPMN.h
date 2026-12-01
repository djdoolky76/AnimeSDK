#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GPBBKFJLDOI;
class HGPJNGBGKPL;

#define HGPJNGBGKPL_DIEBIICEPMN_IOIOMMAABEM_OFFSET UNITYSDK_OFFSET(0xCFF9630)
#define HGPJNGBGKPL_DIEBIICEPMN__CTOR_OFFSET UNITYSDK_OFFSET(0xCFF9620)

inline static constexpr unsigned int HGPJNGBGKPL_DIEBIICEPMN_TypeDefinitionIndex = 40826;

class HGPJNGBGKPL_DIEBIICEPMN : public ::System::Object
{
public:
	::HGPJNGBGKPL* FNBOEMNMCMG; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPJNGBGKPL_DIEBIICEPMN__CTOR_OFFSET))(this);
	}

	::System::Boolean IOIOMMAABEM(::GPBBKFJLDOI* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::GPBBKFJLDOI*))((::PBYTE)hIl2Cpp + HGPJNGBGKPL_DIEBIICEPMN_IOIOMMAABEM_OFFSET))(this, FLECECGLAEC);
	}
};
