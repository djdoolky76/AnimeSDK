#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEMLCMDLDDG;

#define NLIHOEHICEJ_AIALIHEDKPP_IODCFBAMFHP_OFFSET UNITYSDK_OFFSET(0x107DE0A0)
#define NLIHOEHICEJ_AIALIHEDKPP__CTOR_OFFSET UNITYSDK_OFFSET(0x107DE090)

inline static constexpr unsigned int NLIHOEHICEJ_AIALIHEDKPP_TypeDefinitionIndex = 39381;

class NLIHOEHICEJ_AIALIHEDKPP : public ::System::Object
{
public:
	::System::Int32 KDOFALKCGBD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_AIALIHEDKPP__CTOR_OFFSET))(this);
	}

	::System::Boolean IODCFBAMFHP(::DEMLCMDLDDG* MFHIEHEPABP)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEMLCMDLDDG*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_AIALIHEDKPP_IODCFBAMFHP_OFFSET))(this, MFHIEHEPABP);
	}
};
