#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/BuffAttackPropertType.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace MoleMole::Config { class ConfigEntityUnderlyingAnimEvents; }
namespace System { class String; }

#define EBHMMCAJEFH_CJLLNGACGMI_OFFSET UNITYSDK_OFFSET(0x161E7D30)
#define EBHMMCAJEFH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x161E7BB0)
#define EBHMMCAJEFH_GDIPIGFEHND_1_OFFSET UNITYSDK_OFFSET(0x161E8640)
#define EBHMMCAJEFH_GDIPIGFEHND_OFFSET UNITYSDK_OFFSET(0x161E81E0)
#define EBHMMCAJEFH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x161E8110)
#define EBHMMCAJEFH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x161E8970)
#define EBHMMCAJEFH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x161E7B10)
#define EBHMMCAJEFH__CTOR_OFFSET UNITYSDK_OFFSET(0x161E7A80)

inline static constexpr unsigned int EBHMMCAJEFH_TypeDefinitionIndex = 78755;

class EBHMMCAJEFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMCAJEFH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_CREATEOP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigEntityAttackProperty* CJLLNGACGMI(::MoleMole::Config::BuffGroupName MFEIHGGBHPD, ::MoleMole::Config::BuffAttackPropertType LJBGJNJHCOG, ::System::Int32 BDKNBDODKLL)
	{
		return ((::MoleMole::Config::ConfigEntityAttackProperty*(*)(::PVOID, ::MoleMole::Config::BuffGroupName, ::MoleMole::Config::BuffAttackPropertType, ::System::Int32))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_CJLLNGACGMI_OFFSET))(this, MFEIHGGBHPD, LJBGJNJHCOG, BDKNBDODKLL);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigEntityAttackProperty* GDIPIGFEHND(::MoleMole::Config::BuffGroupName MFEIHGGBHPD, ::MoleMole::Config::BuffAttackPropertType LJBGJNJHCOG, ::System::Int32 BDKNBDODKLL)
	{
		return ((::MoleMole::Config::ConfigEntityAttackProperty*(*)(::PVOID, ::MoleMole::Config::BuffGroupName, ::MoleMole::Config::BuffAttackPropertType, ::System::Int32))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_GDIPIGFEHND_OFFSET))(this, MFEIHGGBHPD, LJBGJNJHCOG, BDKNBDODKLL);
	}

	::MoleMole::Config::ConfigEntityAttackProperty* GDIPIGFEHND_1(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigEntityAttackProperty*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_GDIPIGFEHND_1_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::Config::ConfigEntityUnderlyingAnimEvents* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigEntityUnderlyingAnimEvents*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHMMCAJEFH_OLCNOHFOOAE_OFFSET))(this);
	}
};
