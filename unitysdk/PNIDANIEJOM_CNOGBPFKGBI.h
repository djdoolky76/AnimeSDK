#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BHOCNAANAMG;

#define PNIDANIEJOM_CNOGBPFKGBI_MEHCLMGGOIE_OFFSET UNITYSDK_OFFSET(0x18790D00)
#define PNIDANIEJOM_CNOGBPFKGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x18790CF0)

inline static constexpr unsigned int PNIDANIEJOM_CNOGBPFKGBI_TypeDefinitionIndex = 90202;

class PNIDANIEJOM_CNOGBPFKGBI : public ::System::Object
{
public:
	::BHOCNAANAMG* EJCBIOMCHBE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIDANIEJOM_CNOGBPFKGBI__CTOR_OFFSET))(this);
	}

	::System::Void MEHCLMGGOIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNIDANIEJOM_CNOGBPFKGBI_MEHCLMGGOIE_OFFSET))(this);
	}
};
