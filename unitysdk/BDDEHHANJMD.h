#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIPEACJMGLP.h"

namespace System { class String; }

#define BDDEHHANJMD_DLCCGCFGBAL_OFFSET UNITYSDK_OFFSET(0x1CEAD2E0)
#define BDDEHHANJMD_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x1CEAD290)
#define BDDEHHANJMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEAD2D0)

inline static constexpr unsigned int BDDEHHANJMD_TypeDefinitionIndex = 55975;

class BDDEHHANJMD : public ::AIPEACJMGLP
{
public:
	::System::String* ADFDEOFNNAG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDEHHANJMD__CTOR_OFFSET))(this);
	}

	::System::String* HDPFGJDCONP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDEHHANJMD_HDPFGJDCONP_OFFSET))(this);
	}

	::System::String* DLCCGCFGBAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDEHHANJMD_DLCCGCFGBAL_OFFSET))(this);
	}
};
