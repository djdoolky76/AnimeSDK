#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KIIFJDMGOEG__CTOR_OFFSET UNITYSDK_OFFSET(0x19F09970)

inline static constexpr unsigned int KIIFJDMGOEG_TypeDefinitionIndex = 83975;

class KIIFJDMGOEG : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIFJDMGOEG__CTOR_OFFSET))(this);
	}
};
