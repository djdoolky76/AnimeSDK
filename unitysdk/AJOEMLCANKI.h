#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

#define AJOEMLCANKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1381E5D0)

inline static constexpr unsigned int AJOEMLCANKI_TypeDefinitionIndex = 89342;

class AJOEMLCANKI : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOEMLCANKI__CTOR_OFFSET))(this);
	}
};
