#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoCategoryDataBase.h"

#define MEMOCATEGORYTASKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCF61340)

inline static constexpr unsigned int MemoCategoryTaskData_TypeDefinitionIndex = 16930;

class MemoCategoryTaskData : public ::MemoCategoryDataBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOCATEGORYTASKDATA__CTOR_OFFSET))(this);
	}
};
