#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNBKIDKCDDH_LNOMIHDPHEM;

#define JNBKIDKCDDH_NCPANKNENOI_LBLDFDONBMM_OFFSET UNITYSDK_OFFSET(0x1788F750)
#define JNBKIDKCDDH_NCPANKNENOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1788F740)

inline static constexpr unsigned int JNBKIDKCDDH_NCPANKNENOI_TypeDefinitionIndex = 73396;

class JNBKIDKCDDH_NCPANKNENOI : public ::System::Object
{
public:
	::JNBKIDKCDDH_LNOMIHDPHEM* JOKIHLJDNPP; // 0x10
	::System::Boolean MEIFNEALMDK; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 BIOCAHKFBAA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_NCPANKNENOI__CTOR_OFFSET))(this);
	}

	::System::Void LBLDFDONBMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBKIDKCDDH_NCPANKNENOI_LBLDFDONBMM_OFFSET))(this);
	}
};
