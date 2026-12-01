#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC_AMAMLFNBAFJ;

#define MPDFKFGLILC_ILLMNBFAHKM_HGFIICKCJJP_OFFSET UNITYSDK_OFFSET(0x14922F40)
#define MPDFKFGLILC_ILLMNBFAHKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14922F30)

inline static constexpr unsigned int MPDFKFGLILC_ILLMNBFAHKM_TypeDefinitionIndex = 59285;

class MPDFKFGLILC_ILLMNBFAHKM : public ::System::Object
{
public:
	::MPDFKFGLILC_AMAMLFNBAFJ* JOKIHLJDNPP; // 0x10
	::System::UInt32 NLAMNDJJDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_ILLMNBFAHKM__CTOR_OFFSET))(this);
	}

	::System::Boolean HGFIICKCJJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_ILLMNBFAHKM_HGFIICKCJJP_OFFSET))(this);
	}
};
