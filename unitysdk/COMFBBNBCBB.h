#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLPLJKNCCGA.h"
#include "unitysdk/MoleMole/Vehicle/VehicleControlInput.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HIDJMCFHBII;
namespace MoleMole::Vehicle { class VehicleConfig; }

#define COMFBBNBCBB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x862050)
#define COMFBBNBCBB_DCCKHCKHNLF_OFFSET UNITYSDK_OFFSET(0x40B270)
#define COMFBBNBCBB_FLIEPPMAAIA_OFFSET UNITYSDK_OFFSET(0x861F80)
#define COMFBBNBCBB_LAOKCNALAEJ_OFFSET UNITYSDK_OFFSET(0x862000)
#define COMFBBNBCBB_MAEHDMNNDLB_OFFSET UNITYSDK_OFFSET(0x421330)
#define COMFBBNBCBB_NHDHBFPKGEF_OFFSET UNITYSDK_OFFSET(0x405370)
#define COMFBBNBCBB_NKPBMHIIHFB_OFFSET UNITYSDK_OFFSET(0x861E40)
#define COMFBBNBCBB_OCIDDOIJGPC_OFFSET UNITYSDK_OFFSET(0x399360)

inline static constexpr unsigned int COMFBBNBCBB_TypeDefinitionIndex = 66779;

struct alignas(4) COMFBBNBCBB
{
	::System::Single MMIDJILFHOH; // 0x10
	::System::Single MFPENCAABDO; // 0x14
	::System::Single OJDFPOEOGJF; // 0x18
	::System::Single HDFNNHLCCPP; // 0x1C
	::System::Single DELGLJHNHMO; // 0x20

	::System::Single NKPBMHIIHFB(::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL, ::System::Single HEKJCGODLGF)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Vehicle::VehicleConfig*, ::System::Single))((::PBYTE)hIl2Cpp + COMFBBNBCBB_NKPBMHIIHFB_OFFSET))(this, HBJOMBHDEDL, HEKJCGODLGF);
	}

	::System::Single DCCKHCKHNLF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COMFBBNBCBB_DCCKHCKHNLF_OFFSET))(this);
	}

	::System::Boolean FLIEPPMAAIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COMFBBNBCBB_FLIEPPMAAIA_OFFSET))(this);
	}

	::System::Single NHDHBFPKGEF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COMFBBNBCBB_NHDHBFPKGEF_OFFSET))(this);
	}

	::System::Single LAOKCNALAEJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COMFBBNBCBB_LAOKCNALAEJ_OFFSET))(this);
	}

	::System::Single OCIDDOIJGPC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COMFBBNBCBB_OCIDDOIJGPC_OFFSET))(this);
	}

	::System::Single MAEHDMNNDLB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + COMFBBNBCBB_MAEHDMNNDLB_OFFSET))(this);
	}

	::System::Single APNOPDLLKKA(::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL, ::MoleMole::Vehicle::VehicleControlInput& DNDEDPBHDOD, ::GLPLJKNCCGA& CLHCOHCBMPE, ::HIDJMCFHBII* OJHHOAOADGL, ::UnityEngine::Vector3 LHCPBNDJADF, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Single(*)(::PVOID, ::MoleMole::Vehicle::VehicleConfig*, ::MoleMole::Vehicle::VehicleControlInput&, ::GLPLJKNCCGA&, ::HIDJMCFHBII*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + COMFBBNBCBB_APNOPDLLKKA_OFFSET))(this, HBJOMBHDEDL, DNDEDPBHDOD, CLHCOHCBMPE, OJHHOAOADGL, LHCPBNDJADF, HILCHFMJCHO);
	}
};
