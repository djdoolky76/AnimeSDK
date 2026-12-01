#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OPJGAIPBDKM__CTOR_OFFSET UNITYSDK_OFFSET(0x153803E0)

inline static constexpr unsigned int OPJGAIPBDKM_TypeDefinitionIndex = 89814;

class OPJGAIPBDKM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPJGAIPBDKM__CTOR_OFFSET))(this);
	}
};
