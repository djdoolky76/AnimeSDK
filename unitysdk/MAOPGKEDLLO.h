#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MAOPGKEDLLO_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x15A5C420)
#define MAOPGKEDLLO__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5C410)

inline static constexpr unsigned int MAOPGKEDLLO_TypeDefinitionIndex = 77854;

class MAOPGKEDLLO : public ::System::Object
{
public:
	::System::Boolean KKHILIHBIGJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOPGKEDLLO__CTOR_OFFSET))(this);
	}

	::System::Boolean PAHJGAJIPPK(::MAOPGKEDLLO* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MAOPGKEDLLO*))((::PBYTE)hIl2Cpp + MAOPGKEDLLO_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}
};
