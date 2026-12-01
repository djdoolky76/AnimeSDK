#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FMHFPAJMHEM_MBIEOAAFFHL;

#define FMHFPAJMHEM_OJPMKHPELAO_HLDFNJCNDDK_OFFSET UNITYSDK_OFFSET(0x19881AE0)
#define FMHFPAJMHEM_OJPMKHPELAO__CTOR_OFFSET UNITYSDK_OFFSET(0x19881AD0)

inline static constexpr unsigned int FMHFPAJMHEM_OJPMKHPELAO_TypeDefinitionIndex = 81584;

class FMHFPAJMHEM_OJPMKHPELAO : public ::System::Object
{
public:
	::FMHFPAJMHEM_MBIEOAAFFHL* JOKIHLJDNPP; // 0x10
	::System::UInt32 NLAMNDJJDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_OJPMKHPELAO__CTOR_OFFSET))(this);
	}

	::System::Boolean HLDFNJCNDDK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHFPAJMHEM_OJPMKHPELAO_HLDFNJCNDDK_OFFSET))(this);
	}
};
