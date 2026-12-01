#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigUIWeaponGacha; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEOKAKKAMNK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x136E1DD0)
#define AEOKAKKAMNK_HEPLNLAMPIE_OFFSET UNITYSDK_OFFSET(0x136E2670)
#define AEOKAKKAMNK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x136E2900)
#define AEOKAKKAMNK_JHNMKAGEKID_OFFSET UNITYSDK_OFFSET(0x136E2010)
#define AEOKAKKAMNK_JLELDGPFCKH_OFFSET UNITYSDK_OFFSET(0x136E2470)
#define AEOKAKKAMNK_MANFMPKKKCA_OFFSET UNITYSDK_OFFSET(0x136E2240)
#define AEOKAKKAMNK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x136E2A00)
#define AEOKAKKAMNK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x136E1D30)
#define AEOKAKKAMNK__CTOR_OFFSET UNITYSDK_OFFSET(0x136E1CA0)

inline static constexpr unsigned int AEOKAKKAMNK_TypeDefinitionIndex = 63438;

class AEOKAKKAMNK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOKAKKAMNK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AEOKAKKAMNK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIWeaponGacha*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIWeaponGacha*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOKAKKAMNK_CREATEOP_OFFSET))(this);
	}

	::UnityEngine::Vector3 JHNMKAGEKID()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOKAKKAMNK_JHNMKAGEKID_OFFSET))(this);
	}

	::UnityEngine::Vector3 MANFMPKKKCA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOKAKKAMNK_MANFMPKKKCA_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* JLELDGPFCKH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOKAKKAMNK_JLELDGPFCKH_OFFSET))(this);
	}

	::System::Boolean HEPLNLAMPIE(::System::Int32 DEKJAKFIJGG, ::UnityEngine::Vector3& LMAPKPCPLHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + AEOKAKKAMNK_HEPLNLAMPIE_OFFSET))(this, DEKJAKFIJGG, LMAPKPCPLHA);
	}

	::MoleMole::Config::ConfigUIWeaponGacha* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigUIWeaponGacha*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOKAKKAMNK_IDKBAMGJFAL_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AEOKAKKAMNK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
