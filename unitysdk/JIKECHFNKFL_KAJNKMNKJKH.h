#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JIKECHFNKFL_KAJNKMNKJKH_NAIKOHMECPL_OFFSET UNITYSDK_OFFSET(0x163C6030)
#define JIKECHFNKFL_KAJNKMNKJKH__CTOR_OFFSET UNITYSDK_OFFSET(0x163C6020)

inline static constexpr unsigned int JIKECHFNKFL_KAJNKMNKJKH_TypeDefinitionIndex = 57455;

class JIKECHFNKFL_KAJNKMNKJKH : public ::System::Object
{
public:
	::System::Action* FCKNNPJFGDC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_KAJNKMNKJKH__CTOR_OFFSET))(this);
	}

	::System::Boolean NAIKOHMECPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_KAJNKMNKJKH_NAIKOHMECPL_OFFSET))(this);
	}
};
