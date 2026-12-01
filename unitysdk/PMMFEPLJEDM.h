#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCOIJLLAHPD.h"

namespace UnityEngine::Rendering::Universal::Internal { class SceneObjectProxy; }

#define PMMFEPLJEDM_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1CF33350)
#define PMMFEPLJEDM_GPANCHPPIJJ_OFFSET UNITYSDK_OFFSET(0x1CF33120)
#define PMMFEPLJEDM_IMIBNOPGFMD_OFFSET UNITYSDK_OFFSET(0x1CF330B0)
#define PMMFEPLJEDM_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x1CF333D0)
#define PMMFEPLJEDM_OJGHICIDACC_OFFSET UNITYSDK_OFFSET(0x1CF32DA0)
#define PMMFEPLJEDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF333C0)

inline static constexpr unsigned int PMMFEPLJEDM_TypeDefinitionIndex = 76216;

class PMMFEPLJEDM : public ::DCOIJLLAHPD
{
public:
	::UnityEngine::Rendering::Universal::Internal::SceneObjectProxy* KJHCACIPENN; // 0x18
	::System::Single ABODAONKHPN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMMFEPLJEDM__CTOR_OFFSET))(this);
	}

	::System::Void OJGHICIDACC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMMFEPLJEDM_OJGHICIDACC_OFFSET))(this);
	}

	::System::Void IMIBNOPGFMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMMFEPLJEDM_IMIBNOPGFMD_OFFSET))(this);
	}

	::System::Void GPANCHPPIJJ(::System::Int32 BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMMFEPLJEDM_GPANCHPPIJJ_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMMFEPLJEDM_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMMFEPLJEDM_LHNHHEDFPIK_OFFSET))(this);
	}
};
