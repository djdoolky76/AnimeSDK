#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HPJKMAGHPPF;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define HPJKMAGHPPF_GOJOBMBJGGA_GOGJEFEJDLO_OFFSET UNITYSDK_OFFSET(0x15C118A0)
#define HPJKMAGHPPF_GOJOBMBJGGA__CTOR_OFFSET UNITYSDK_OFFSET(0x15C11890)

inline static constexpr unsigned int HPJKMAGHPPF_GOJOBMBJGGA_TypeDefinitionIndex = 55586;

class HPJKMAGHPPF_GOJOBMBJGGA : public ::System::Object
{
public:
	::HPJKMAGHPPF* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::IEnumerator_1<::System::Single>* HHMDMBNAEBM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPJKMAGHPPF_GOJOBMBJGGA__CTOR_OFFSET))(this);
	}

	::System::Boolean GOGJEFEJDLO(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPJKMAGHPPF_GOJOBMBJGGA_GOGJEFEJDLO_OFFSET))(this, NPEBDKCKMOI);
	}
};
