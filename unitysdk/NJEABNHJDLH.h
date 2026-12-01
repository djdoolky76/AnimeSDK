#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BAILFGDAIFC;
class EDKBFDFCGDN;
class HKMLGDLNACE;
class NBBKGIMMHBM;
class POLGGAHKAMB;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJEABNHJDLH_AEKBHBILDDP_OFFSET UNITYSDK_OFFSET(0x16AFBB90)
#define NJEABNHJDLH_BBKKPHJDGEM_OFFSET UNITYSDK_OFFSET(0x16AFBE00)
#define NJEABNHJDLH_CNFADMPHLHN_OFFSET UNITYSDK_OFFSET(0x16AFB480)
#define NJEABNHJDLH_COJBNLHJKMF_OFFSET UNITYSDK_OFFSET(0x16AFB9E0)
#define NJEABNHJDLH_DCHGGGMGDFO_OFFSET UNITYSDK_OFFSET(0x16AFB750)
#define NJEABNHJDLH_FFHAAMBHEMN_OFFSET UNITYSDK_OFFSET(0x16AFB8B0)
#define NJEABNHJDLH_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x16AFAF30)
#define NJEABNHJDLH_ONSTART_OFFSET UNITYSDK_OFFSET(0x16AFAEF0)
#define NJEABNHJDLH_PLFLLJIMFIN_OFFSET UNITYSDK_OFFSET(0x16AFB0A0)
#define NJEABNHJDLH__CTOR_OFFSET UNITYSDK_OFFSET(0x16AFAEE0)

inline static constexpr unsigned int NJEABNHJDLH_TypeDefinitionIndex = 56618;

class NJEABNHJDLH : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEABNHJDLH__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEABNHJDLH_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEABNHJDLH_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void PLFLLJIMFIN(::NBBKGIMMHBM* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NBBKGIMMHBM*))((::PBYTE)hIl2Cpp + NJEABNHJDLH_PLFLLJIMFIN_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void CNFADMPHLHN(::EDKBFDFCGDN* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EDKBFDFCGDN*))((::PBYTE)hIl2Cpp + NJEABNHJDLH_CNFADMPHLHN_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void DCHGGGMGDFO(::HKMLGDLNACE* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HKMLGDLNACE*))((::PBYTE)hIl2Cpp + NJEABNHJDLH_DCHGGGMGDFO_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void FFHAAMBHEMN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NJEABNHJDLH_FFHAAMBHEMN_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void COJBNLHJKMF(::System::Collections::Generic::List_1<::POLGGAHKAMB*>* CFGFNDDNFJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::POLGGAHKAMB*>*))((::PBYTE)hIl2Cpp + NJEABNHJDLH_COJBNLHJKMF_OFFSET))(this, CFGFNDDNFJC);
	}

	::System::Void AEKBHBILDDP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* BLOCMAPODKD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NJEABNHJDLH_AEKBHBILDDP_OFFSET))(this, GKLLGGAELNG, BLOCMAPODKD, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::System::Void BBKKPHJDGEM(::BAILFGDAIFC* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BAILFGDAIFC*))((::PBYTE)hIl2Cpp + NJEABNHJDLH_BBKKPHJDGEM_OFFSET))(this, HCKFGMGHFLF);
	}
};
