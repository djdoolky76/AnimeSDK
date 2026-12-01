#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBAFIKEMJPF;

#define NBAFIKEMJPF_ILEGCACAJKE_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x12E12300)
#define NBAFIKEMJPF_ILEGCACAJKE__CTOR_OFFSET UNITYSDK_OFFSET(0x12E122F0)

inline static constexpr unsigned int NBAFIKEMJPF_ILEGCACAJKE_TypeDefinitionIndex = 43147;

class NBAFIKEMJPF_ILEGCACAJKE : public ::System::Object
{
public:
	::NBAFIKEMJPF* FNBOEMNMCMG; // 0x10
	::System::Int32 HFDAAEKGDCK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAFIKEMJPF_ILEGCACAJKE__CTOR_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBAFIKEMJPF_ILEGCACAJKE_NANPIPOJLPI_OFFSET))(this);
	}
};
