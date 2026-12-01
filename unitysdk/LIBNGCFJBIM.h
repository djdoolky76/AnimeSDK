#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIPHFLEBDIA.h"

#define LIBNGCFJBIM_OKCNLFFGBLO_OFFSET UNITYSDK_OFFSET(0x13F42400)
#define LIBNGCFJBIM__CTOR_OFFSET UNITYSDK_OFFSET(0x13F42450)

inline static constexpr unsigned int LIBNGCFJBIM_TypeDefinitionIndex = 88846;

class LIBNGCFJBIM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBNGCFJBIM__CTOR_OFFSET))(this);
	}

	::System::Void OKCNLFFGBLO(::BIPHFLEBDIA& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BIPHFLEBDIA&))((::PBYTE)hIl2Cpp + LIBNGCFJBIM_OKCNLFFGBLO_OFFSET))(this, JFOCNGJBBPF);
	}
};
