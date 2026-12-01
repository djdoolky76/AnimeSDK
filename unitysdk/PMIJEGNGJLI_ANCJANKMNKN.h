#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NJKJBLFCJPA;
class PMIJEGNGJLI;

#define PMIJEGNGJLI_ANCJANKMNKN_JGKKIPPJPJO_OFFSET UNITYSDK_OFFSET(0x1DEE64B0)
#define PMIJEGNGJLI_ANCJANKMNKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE64A0)

inline static constexpr unsigned int PMIJEGNGJLI_ANCJANKMNKN_TypeDefinitionIndex = 80577;

class PMIJEGNGJLI_ANCJANKMNKN : public ::System::Object
{
public:
	::PMIJEGNGJLI* FNBOEMNMCMG; // 0x10
	::System::Int32 KIIBMJHNODP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIJEGNGJLI_ANCJANKMNKN__CTOR_OFFSET))(this);
	}

	::System::Void JGKKIPPJPJO(::NJKJBLFCJPA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::NJKJBLFCJPA*))((::PBYTE)hIl2Cpp + PMIJEGNGJLI_ANCJANKMNKN_JGKKIPPJPJO_OFFSET))(this, KGJJFADDCOI);
	}
};
