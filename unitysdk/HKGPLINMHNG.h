#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPNPPPDICAD.h"
#include "unitysdk/System/Object.h"

#define HKGPLINMHNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1600CAC0)

inline static constexpr unsigned int HKGPLINMHNG_TypeDefinitionIndex = 89209;

class HKGPLINMHNG : public ::System::Object
{
public:
	::BPNPPPDICAD AOHHJKKEHAD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGPLINMHNG__CTOR_OFFSET))(this);
	}
};
