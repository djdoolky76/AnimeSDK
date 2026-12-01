#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHIALBPDPKC.h"
#include "unitysdk/INHLMOGDNOI.h"

#define APBBPHMBIBF_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x1F497570)
#define APBBPHMBIBF_EJACHFGHBPM_OFFSET UNITYSDK_OFFSET(0x1F497560)
#define APBBPHMBIBF_EJCOEDMKMGL_OFFSET UNITYSDK_OFFSET(0x1F497580)
#define APBBPHMBIBF_MOAAGBGODNL_OFFSET UNITYSDK_OFFSET(0x1F497590)
#define APBBPHMBIBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F497550)

inline static constexpr unsigned int APBBPHMBIBF_TypeDefinitionIndex = 98147;

class APBBPHMBIBF : public ::INHLMOGDNOI
{
public:
	::System::Boolean _LHNMDBJMOAG_k__BackingField; // 0x68
	::System::Byte _padding0[0x3];
	::HHIALBPDPKC _DFCAJGDLLHK_k__BackingField; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBBPHMBIBF__CTOR_OFFSET))(this);
	}

	::System::Void EJACHFGHBPM(::HHIALBPDPKC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HHIALBPDPKC))((::PBYTE)hIl2Cpp + APBBPHMBIBF_EJACHFGHBPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::HHIALBPDPKC BGNLOPIMIJJ()
	{
		return ((::HHIALBPDPKC(*)(::PVOID))((::PBYTE)hIl2Cpp + APBBPHMBIBF_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Boolean EJCOEDMKMGL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APBBPHMBIBF_EJCOEDMKMGL_OFFSET))(this);
	}

	::System::Void MOAAGBGODNL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + APBBPHMBIBF_MOAAGBGODNL_OFFSET))(this, HNKPIJBBEMN);
	}
};
