#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class LLPOGFPNPOJ;
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define FCFPEGBGCDM_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x17154080)
#define FCFPEGBGCDM_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x17153D60)
#define FCFPEGBGCDM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x171534D0)
#define FCFPEGBGCDM_FAEPHCPLIGD_OFFSET UNITYSDK_OFFSET(0x17153C40)
#define FCFPEGBGCDM_FEPOEBJMGMF_OFFSET UNITYSDK_OFFSET(0x17153DA0)
#define FCFPEGBGCDM_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x17153CD0)
#define FCFPEGBGCDM_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x171538C0)
#define FCFPEGBGCDM_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x17153C00)
#define FCFPEGBGCDM_NFHGPDCLINA_OFFSET UNITYSDK_OFFSET(0x17153AF0)
#define FCFPEGBGCDM_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x17153700)
#define FCFPEGBGCDM__CTOR_OFFSET UNITYSDK_OFFSET(0x17153870)

inline static constexpr unsigned int FCFPEGBGCDM_TypeDefinitionIndex = 71406;

class FCFPEGBGCDM : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPEGBGCDM__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FAEPHCPLIGD(::LLPOGFPNPOJ* CLFJOFGIKKH)
	{
		return ((::System::Void(*)(::LLPOGFPNPOJ*))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_FAEPHCPLIGD_OFFSET))(CLFJOFGIKKH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void NFHGPDCLINA(::LLPOGFPNPOJ* CLFJOFGIKKH)
	{
		return ((::System::Void(*)(::LLPOGFPNPOJ*))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_NFHGPDCLINA_OFFSET))(CLFJOFGIKKH);
	}

	static ::System::Void FEPOEBJMGMF(::LLPOGFPNPOJ* CLFJOFGIKKH, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::LLPOGFPNPOJ*, ::System::Single))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_FEPOEBJMGMF_OFFSET))(CLFJOFGIKKH, JIFKLPMPILA);
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPEGBGCDM_AKAFPOOHCOM_OFFSET))(this);
	}
};
