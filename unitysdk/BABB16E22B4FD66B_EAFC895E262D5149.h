#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BABB16E22B4FD66B_EAFC895E262D5149_EBA4A40F6E00632D_OFFSET UNITYSDK_OFFSET(0xAA71B70)
#define BABB16E22B4FD66B_EAFC895E262D5149__CTOR_OFFSET UNITYSDK_OFFSET(0xAA71110)

inline static constexpr unsigned int BABB16E22B4FD66B_EAFC895E262D5149_TypeDefinitionIndex = 3919;

class BABB16E22B4FD66B_EAFC895E262D5149 : public ::System::Object
{
public:
	::System::Action* BD03FD58C417D71E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_EAFC895E262D5149__CTOR_OFFSET))(this);
	}

	::System::Void EBA4A40F6E00632D(::System::Boolean FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_EAFC895E262D5149_EBA4A40F6E00632D_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
