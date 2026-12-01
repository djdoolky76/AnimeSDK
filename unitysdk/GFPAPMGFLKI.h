#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class AtmosphereData; }
namespace MoleMole::Config { class ConfigHollowChessboardAtmosphere; }
namespace System { class String; }

#define GFPAPMGFLKI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13B8C560)
#define GFPAPMGFLKI_DEBMBOHBNCN_OFFSET UNITYSDK_OFFSET(0x13B8CAA0)
#define GFPAPMGFLKI_HDHEFDPOONF_OFFSET UNITYSDK_OFFSET(0x13B8CBA0)
#define GFPAPMGFLKI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x13B8CDC0)
#define GFPAPMGFLKI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13B8C9D0)
#define GFPAPMGFLKI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13B8C4C0)
#define GFPAPMGFLKI__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8C430)

inline static constexpr unsigned int GFPAPMGFLKI_TypeDefinitionIndex = 45645;

class GFPAPMGFLKI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPAPMGFLKI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GFPAPMGFLKI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardAtmosphere*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigHollowChessboardAtmosphere*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPAPMGFLKI_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GFPAPMGFLKI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigHollowChessboardAtmosphere* DEBMBOHBNCN()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardAtmosphere*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPAPMGFLKI_DEBMBOHBNCN_OFFSET))(this);
	}

	::MoleMole::Config::AtmosphereData* HDHEFDPOONF(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::AtmosphereData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFPAPMGFLKI_HDHEFDPOONF_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::Config::AtmosphereData* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::AtmosphereData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GFPAPMGFLKI_IDKBAMGJFAL_OFFSET))(this, GJAIDBBKNBF);
	}
};
