#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGPCFDNMFJO;

#define FAAGMJPDLDK_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x17141910)
#define FAAGMJPDLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x17141CB0)

inline static constexpr unsigned int FAAGMJPDLDK_TypeDefinitionIndex = 61628;

class FAAGMJPDLDK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAGMJPDLDK__CTOR_OFFSET))(this);
	}

	::System::Void INCCCDJNING(::MGPCFDNMFJO* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MGPCFDNMFJO*))((::PBYTE)hIl2Cpp + FAAGMJPDLDK_INCCCDJNING_OFFSET))(this, PHHDCIKMJBO);
	}
};
