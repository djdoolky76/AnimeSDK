#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHGFNJAKJIB.h"
#include "unitysdk/LLCFPEHPHEP.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EMGCKELHMEF_CHKDFEEGBDB_OFFSET UNITYSDK_OFFSET(0x168B3550)
#define EMGCKELHMEF__CTOR_OFFSET UNITYSDK_OFFSET(0x168B3540)

inline static constexpr unsigned int EMGCKELHMEF_TypeDefinitionIndex = 17075;

class EMGCKELHMEF : public ::JHGFNJAKJIB
{
public:
	::System::String* _CHPPFIJCCGN_k__BackingField; // 0x60

	::System::Void _ctor(::LLCFPEHPHEP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LLCFPEHPHEP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EMGCKELHMEF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CHKDFEEGBDB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGCKELHMEF_CHKDFEEGBDB_OFFSET))(this);
	}
};
