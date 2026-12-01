#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
class LLLPPPLNAGA;

#define LLLPPPLNAGA_LEEAJGOLLHF_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x13F5A580)
#define LLLPPPLNAGA_LEEAJGOLLHF__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5A570)

inline static constexpr unsigned int LLLPPPLNAGA_LEEAJGOLLHF_TypeDefinitionIndex = 59804;

class LLLPPPLNAGA_LEEAJGOLLHF : public ::System::Object
{
public:
	::CJLGAHPBMNL* JFOCNGJBBPF; // 0x10
	::LLLPPPLNAGA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLPPPLNAGA_LEEAJGOLLHF__CTOR_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLPPPLNAGA_LEEAJGOLLHF_NANPIPOJLPI_OFFSET))(this);
	}
};
