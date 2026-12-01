#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NKBKNCDPJCL_NPDDGDHGBOO_OFFSET UNITYSDK_OFFSET(0x12A28340)
#define NKBKNCDPJCL_OMODJEHGJOF_OFFSET UNITYSDK_OFFSET(0x12A28330)
#define NKBKNCDPJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x12A286E0)

inline static constexpr unsigned int NKBKNCDPJCL_TypeDefinitionIndex = 62756;

class NKBKNCDPJCL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBKNCDPJCL__CTOR_OFFSET))(this);
	}

	::System::Boolean OMODJEHGJOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBKNCDPJCL_OMODJEHGJOF_OFFSET))(this);
	}

	::System::Boolean NPDDGDHGBOO(::System::Int32 LEAFEDLFFCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKBKNCDPJCL_NPDDGDHGBOO_OFFSET))(this, LEAFEDLFFCL);
	}
};
