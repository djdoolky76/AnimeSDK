#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NFNIPPADPOP__CTOR_OFFSET UNITYSDK_OFFSET(0x140D5160)

inline static constexpr unsigned int NFNIPPADPOP_TypeDefinitionIndex = 87747;

class NFNIPPADPOP : public ::System::Object
{
public:
	::System::Boolean BLJPHEBANCK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFNIPPADPOP__CTOR_OFFSET))(this);
	}
};
