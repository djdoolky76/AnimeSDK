#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

#define ECCNJEIPHGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7F6360)
#define ECCNJEIPHGK__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6330)

inline static constexpr unsigned int ECCNJEIPHGK_TypeDefinitionIndex = 52063;

struct alignas(8) ECCNJEIPHGK
{
	::System::Action* EJNNMGFHACL; // 0x10

	::System::Void _ctor(::System::Action* PIMIFNOMHMO, ::System::Action* HKJOHBAMJNB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + ECCNJEIPHGK__CTOR_OFFSET))(this, PIMIFNOMHMO, HKJOHBAMJNB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCNJEIPHGK_DISPOSE_OFFSET))(this);
	}
};
