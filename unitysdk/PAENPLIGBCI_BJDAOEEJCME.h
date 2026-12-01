#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PAENPLIGBCI_BJDAOEEJCME_PJKPBECAELA_OFFSET UNITYSDK_OFFSET(0x1B8A8370)
#define PAENPLIGBCI_BJDAOEEJCME__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8A8360)

inline static constexpr unsigned int PAENPLIGBCI_BJDAOEEJCME_TypeDefinitionIndex = 64719;

class PAENPLIGBCI_BJDAOEEJCME : public ::System::Object
{
public:
	::System::Int32 FFFCKKKHDCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAENPLIGBCI_BJDAOEEJCME__CTOR_OFFSET))(this);
	}

	::System::Void PJKPBECAELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAENPLIGBCI_BJDAOEEJCME_PJKPBECAELA_OFFSET))(this);
	}
};
