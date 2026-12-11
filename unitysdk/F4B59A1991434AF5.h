#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ConditionInfoBase.h"

#define F4B59A1991434AF5__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F2830)

inline static constexpr unsigned int F4B59A1991434AF5_TypeDefinitionIndex = 8983;

class F4B59A1991434AF5 : public ::miHoYo::HYG::ConditionInfoBase
{
public:
	::System::Single AD4685B9D31C01D3; // 0x38
	::UnityEngine::Vector3 ED9FD92D0FB4EAA0; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4B59A1991434AF5__CTOR_OFFSET))(this);
	}
};
