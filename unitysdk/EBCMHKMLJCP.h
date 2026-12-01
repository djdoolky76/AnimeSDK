#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBFOGECDBIL.h"

#define EBCMHKMLJCP_BOBIBOHAPPK_OFFSET UNITYSDK_OFFSET(0x19B69C10)
#define EBCMHKMLJCP_GKGLAMHKLCK_OFFSET UNITYSDK_OFFSET(0x19B69990)
#define EBCMHKMLJCP__CTOR_OFFSET UNITYSDK_OFFSET(0x19B69C00)

inline static constexpr unsigned int EBCMHKMLJCP_TypeDefinitionIndex = 53738;

class EBCMHKMLJCP : public ::JBFOGECDBIL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCMHKMLJCP__CTOR_OFFSET))(this);
	}

	::System::Void GKGLAMHKLCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCMHKMLJCP_GKGLAMHKLCK_OFFSET))(this);
	}

	::System::Void BOBIBOHAPPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBCMHKMLJCP_BOBIBOHAPPK_OFFSET))(this);
	}
};
