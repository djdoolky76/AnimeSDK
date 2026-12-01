#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCIMPFIGLDM;

#define PHJJIAOLFKI_PFEIDIMELLE_NLIGDNPJFMA_OFFSET UNITYSDK_OFFSET(0x1C19CA10)
#define PHJJIAOLFKI_PFEIDIMELLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C19CA00)

inline static constexpr unsigned int PHJJIAOLFKI_PFEIDIMELLE_TypeDefinitionIndex = 64175;

class PHJJIAOLFKI_PFEIDIMELLE : public ::System::Object
{
public:
	::System::Int32 NENCHJKNNAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_PFEIDIMELLE__CTOR_OFFSET))(this);
	}

	::System::Boolean NLIGDNPJFMA(::KCIMPFIGLDM* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::KCIMPFIGLDM*))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_PFEIDIMELLE_NLIGDNPJFMA_OFFSET))(this, MGGDCJKMBEP);
	}
};
