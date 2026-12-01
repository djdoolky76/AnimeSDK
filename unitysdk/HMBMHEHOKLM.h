#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPFIGNJNMJO.h"

#define HMBMHEHOKLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C713680)

inline static constexpr unsigned int HMBMHEHOKLM_TypeDefinitionIndex = 84260;

class HMBMHEHOKLM : public ::CPFIGNJNMJO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMBMHEHOKLM__CTOR_OFFSET))(this);
	}
};
