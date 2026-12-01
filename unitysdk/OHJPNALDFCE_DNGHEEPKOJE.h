#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCPPOLDGNDL;
namespace System { class Action; }

#define OHJPNALDFCE_DNGHEEPKOJE_KPHFPFKHBNH_OFFSET UNITYSDK_OFFSET(0x143DD070)
#define OHJPNALDFCE_DNGHEEPKOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x143DD060)

inline static constexpr unsigned int OHJPNALDFCE_DNGHEEPKOJE_TypeDefinitionIndex = 81487;

class OHJPNALDFCE_DNGHEEPKOJE : public ::System::Object
{
public:
	::System::Action* EEGJLNBJNBI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_DNGHEEPKOJE__CTOR_OFFSET))(this);
	}

	::System::Void KPHFPFKHBNH(::HCPPOLDGNDL* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::HCPPOLDGNDL*))((::PBYTE)hIl2Cpp + OHJPNALDFCE_DNGHEEPKOJE_KPHFPFKHBNH_OFFSET))(this, FMFNCMCILOL);
	}
};
