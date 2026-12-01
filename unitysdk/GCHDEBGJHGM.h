#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKOKGALEGDB.h"
#include "unitysdk/System/Object.h"

class NDDCHCBFHLJ;

#define GCHDEBGJHGM_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x1BFEFF50)
#define GCHDEBGJHGM_PBNPCLLKHCN_OFFSET UNITYSDK_OFFSET(0x1BFEFF60)
#define GCHDEBGJHGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFEFF20)

inline static constexpr unsigned int GCHDEBGJHGM_TypeDefinitionIndex = 42567;

class GCHDEBGJHGM : public ::System::Object
{
public:
	::NDDCHCBFHLJ* HCJKLJHPOFG; // 0x10
	::IKOKGALEGDB _LDLFEPFOKNK_k__BackingField; // 0x18

	::System::Void _ctor(::NDDCHCBFHLJ* HCJKLJHPOFG)
	{
		return ((::System::Void(*)(::PVOID, ::NDDCHCBFHLJ*))((::PBYTE)hIl2Cpp + GCHDEBGJHGM__CTOR_OFFSET))(this, HCJKLJHPOFG);
	}

	::IKOKGALEGDB CFFINOGBNIG()
	{
		return ((::IKOKGALEGDB(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHDEBGJHGM_CFFINOGBNIG_OFFSET))(this);
	}

	::System::Void PBNPCLLKHCN(::IKOKGALEGDB HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IKOKGALEGDB))((::PBYTE)hIl2Cpp + GCHDEBGJHGM_PBNPCLLKHCN_OFFSET))(this, HNKPIJBBEMN);
	}
};
