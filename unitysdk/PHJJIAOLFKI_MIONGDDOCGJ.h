#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCIMPFIGLDM;

#define PHJJIAOLFKI_MIONGDDOCGJ_CIFFLAJAKOK_OFFSET UNITYSDK_OFFSET(0x14A8B1B0)
#define PHJJIAOLFKI_MIONGDDOCGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8B1A0)

inline static constexpr unsigned int PHJJIAOLFKI_MIONGDDOCGJ_TypeDefinitionIndex = 64171;

class PHJJIAOLFKI_MIONGDDOCGJ : public ::System::Object
{
public:
	::System::Int32 NENCHJKNNAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_MIONGDDOCGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean CIFFLAJAKOK(::KCIMPFIGLDM* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::KCIMPFIGLDM*))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_MIONGDDOCGJ_CIFFLAJAKOK_OFFSET))(this, MGGDCJKMBEP);
	}
};
