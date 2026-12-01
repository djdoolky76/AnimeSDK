#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACMAEBAJCIJ.h"
#include "unitysdk/NGKOKGNNMKG.h"
#include "unitysdk/NNOEKNOENGH.h"

#define FOAMCNIGOHM_KFFINEHCBIA_OFFSET UNITYSDK_OFFSET(0x1F444DF0)
#define FOAMCNIGOHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F444E00)

inline static constexpr unsigned int FOAMCNIGOHM_TypeDefinitionIndex = 97775;

class FOAMCNIGOHM : public ::NGKOKGNNMKG
{
public:
	::System::Single LBCNHCNDMHD; // 0x10
	::NNOEKNOENGH ABPFDBELJCL; // 0x14
	::System::Single DPDFOIBIFCM; // 0x1C
	::System::Single MCBFEEEJILD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAMCNIGOHM__CTOR_OFFSET))(this);
	}

	::ACMAEBAJCIJ KFFINEHCBIA()
	{
		return ((::ACMAEBAJCIJ(*)(::PVOID))((::PBYTE)hIl2Cpp + FOAMCNIGOHM_KFFINEHCBIA_OFFSET))(this);
	}
};
