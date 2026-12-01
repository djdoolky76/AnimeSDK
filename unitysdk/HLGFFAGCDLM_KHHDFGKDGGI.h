#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCADIOKJGCI;

#define HLGFFAGCDLM_KHHDFGKDGGI_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x178D37E0)
#define HLGFFAGCDLM_KHHDFGKDGGI__CTOR_OFFSET UNITYSDK_OFFSET(0x178D37D0)

inline static constexpr unsigned int HLGFFAGCDLM_KHHDFGKDGGI_TypeDefinitionIndex = 40440;

class HLGFFAGCDLM_KHHDFGKDGGI : public ::System::Object
{
public:
	::NCADIOKJGCI* HBJOMBHDEDL; // 0x10
	::System::Int32 GFFMHPMPOKP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_KHHDFGKDGGI__CTOR_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_KHHDFGKDGGI_JAHEEEHBEDA_OFFSET))(this);
	}
};
