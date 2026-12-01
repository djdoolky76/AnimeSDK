#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLGDAGNCMGB.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

class CEEDGMDDMHH;
namespace UnityEngine { class Transform; }

#define EHLNGKGENJP_BELFPGAEONK_OFFSET UNITYSDK_OFFSET(0x1BAC5B50)
#define EHLNGKGENJP_BPKOBMJJIJG_OFFSET UNITYSDK_OFFSET(0x1BAC6270)
#define EHLNGKGENJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1BAC5770)
#define EHLNGKGENJP_ECDMICOIJEC_OFFSET UNITYSDK_OFFSET(0x1BAC7760)
#define EHLNGKGENJP_FMCJAEKODKC_OFFSET UNITYSDK_OFFSET(0x1BAC57F0)
#define EHLNGKGENJP_IGGMJDAFMNF_OFFSET UNITYSDK_OFFSET(0x1BAC7820)
#define EHLNGKGENJP_JALBNPLNKFC_OFFSET UNITYSDK_OFFSET(0x1BAC5BE0)
#define EHLNGKGENJP_MMNGMCCLGNH_OFFSET UNITYSDK_OFFSET(0x1BAC58B0)
#define EHLNGKGENJP_NNAPLLGFFIJ_OFFSET UNITYSDK_OFFSET(0x1BAC6300)
#define EHLNGKGENJP_OLIKOGDECAG_OFFSET UNITYSDK_OFFSET(0x1BAC62A0)
#define EHLNGKGENJP_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1BAC56F0)
#define EHLNGKGENJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC57D0)

inline static constexpr unsigned int EHLNGKGENJP_TypeDefinitionIndex = 95991;

class EHLNGKGENJP
{
public:
	::CEEDGMDDMHH* ENFMOIEOMPD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLNGKGENJP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLNGKGENJP_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLNGKGENJP_DISPOSE_OFFSET))(this);
	}

	::System::Void FMCJAEKODKC(::System::Int32 ACLPLFDJBAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHLNGKGENJP_FMCJAEKODKC_OFFSET))(this, ACLPLFDJBAI);
	}

	::System::Void MMNGMCCLGNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLNGKGENJP_MMNGMCCLGNH_OFFSET))(this);
	}

	::KLGDAGNCMGB BELFPGAEONK(::System::Int32 ACLPLFDJBAI)
	{
		return ((::KLGDAGNCMGB(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHLNGKGENJP_BELFPGAEONK_OFFSET))(this, ACLPLFDJBAI);
	}

	::System::Void JALBNPLNKFC(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHLNGKGENJP_JALBNPLNKFC_OFFSET))(this, JIFKLPMPILA);
	}

	::Unity::Jobs::JobHandle BPKOBMJJIJG()
	{
		return ((::Unity::Jobs::JobHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLNGKGENJP_BPKOBMJJIJG_OFFSET))(this);
	}

	::System::Void OLIKOGDECAG(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHLNGKGENJP_OLIKOGDECAG_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void NNAPLLGFFIJ(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EHLNGKGENJP_NNAPLLGFFIJ_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void ECDMICOIJEC(::UnityEngine::Transform* CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EHLNGKGENJP_ECDMICOIJEC_OFFSET))(this, CBDMOGKMJNH);
	}

	::System::Void IGGMJDAFMNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLNGKGENJP_IGGMJDAFMNF_OFFSET))(this);
	}
};
