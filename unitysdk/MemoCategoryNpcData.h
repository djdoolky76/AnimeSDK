#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoCategoryDataBase.h"

#define MEMOCATEGORYNPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FECF0)

inline static constexpr unsigned int MemoCategoryNpcData_TypeDefinitionIndex = 18406;

class MemoCategoryNpcData : public ::MemoCategoryDataBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOCATEGORYNPCDATA__CTOR_OFFSET))(this);
	}
};
