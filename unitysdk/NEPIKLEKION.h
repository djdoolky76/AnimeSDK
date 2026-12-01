#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACMAEBAJCIJ.h"
#include "unitysdk/NGKOKGNNMKG.h"
#include "unitysdk/NNOEKNOENGH.h"

#define NEPIKLEKION_KFFINEHCBIA_OFFSET UNITYSDK_OFFSET(0x1F456DF0)
#define NEPIKLEKION__CTOR_OFFSET UNITYSDK_OFFSET(0x1F456E00)

inline static constexpr unsigned int NEPIKLEKION_TypeDefinitionIndex = 97677;

class NEPIKLEKION : public ::NGKOKGNNMKG
{
public:
	::System::Single MCBFEEEJILD; // 0x10
	::NNOEKNOENGH ABPFDBELJCL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPIKLEKION__CTOR_OFFSET))(this);
	}

	::ACMAEBAJCIJ KFFINEHCBIA()
	{
		return ((::ACMAEBAJCIJ(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPIKLEKION_KFFINEHCBIA_OFFSET))(this);
	}
};
