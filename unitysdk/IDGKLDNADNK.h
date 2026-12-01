#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNFDMNECHFD.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FCJGEEGPFAC;

#define IDGKLDNADNK_FANGOBNINGE_OFFSET UNITYSDK_OFFSET(0x13C5E600)
#define IDGKLDNADNK_HIGMLECOLPD_OFFSET UNITYSDK_OFFSET(0x13C5E760)
#define IDGKLDNADNK_JFIIECMHLBO_OFFSET UNITYSDK_OFFSET(0x13C5E6B0)
#define IDGKLDNADNK_KJACIKKNGAM_OFFSET UNITYSDK_OFFSET(0x13C5E460)
#define IDGKLDNADNK_KOLHBENOADO_OFFSET UNITYSDK_OFFSET(0x13C5E840)
#define IDGKLDNADNK_PAGNKGPIBBM_OFFSET UNITYSDK_OFFSET(0x13C5E8D0)
#define IDGKLDNADNK_PLBEJOJMFLE_OFFSET UNITYSDK_OFFSET(0x13C5E360)
#define IDGKLDNADNK__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5E750)

inline static constexpr unsigned int IDGKLDNADNK_TypeDefinitionIndex = 74736;

class IDGKLDNADNK : public ::PNFDMNECHFD
{
public:
	::FCJGEEGPFAC* IGBDJAMCJKF; // 0x90
	::System::Int32 PBPDPPJLOOO; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGKLDNADNK__CTOR_OFFSET))(this);
	}

	::System::Boolean PLBEJOJMFLE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGKLDNADNK_PLBEJOJMFLE_OFFSET))(this);
	}

	::System::Void KJACIKKNGAM(::UnityEngine::Vector3 FKJFDNEMOMG, ::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IDGKLDNADNK_KJACIKKNGAM_OFFSET))(this, FKJFDNEMOMG, DPMGKOELAAK);
	}

	::System::Void FANGOBNINGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGKLDNADNK_FANGOBNINGE_OFFSET))(this);
	}

	::System::Void JFIIECMHLBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGKLDNADNK_JFIIECMHLBO_OFFSET))(this);
	}

	::System::Void HIGMLECOLPD(::UnityEngine::Vector3 JHCNJMPAMGC, ::UnityEngine::Vector3 HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + IDGKLDNADNK_HIGMLECOLPD_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KOLHBENOADO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGKLDNADNK_KOLHBENOADO_OFFSET))(this);
	}

	::System::Void PAGNKGPIBBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGKLDNADNK_PAGNKGPIBBM_OFFSET))(this);
	}
};
