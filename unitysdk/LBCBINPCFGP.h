#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define LBCBINPCFGP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x168020C0)
#define LBCBINPCFGP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x16802320)
#define LBCBINPCFGP_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x16801FC0)
#define LBCBINPCFGP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16801EC0)
#define LBCBINPCFGP__CTOR_OFFSET UNITYSDK_OFFSET(0x16801E80)

inline static constexpr unsigned int LBCBINPCFGP_TypeDefinitionIndex = 63614;

class LBCBINPCFGP : public ::System::Object
{
public:
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::UInt32 HCPLBKENEPE; // 0x14
	::UnityEngine::Vector3 LBIBNCKJAOE; // 0x18
	::UnityEngine::Vector3 MKABGLGIFEH; // 0x24
	::System::UInt32 NAHMIHGLHDL; // 0x30
	::System::Int32 AFODPPINFHH; // 0x34

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 CPMPJPMLDEK, ::System::UInt32 HPILIAKKAAI, ::System::UInt32 GDKLHAKNCNO, ::System::Int32 AJANEGNNEGN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + LBCBINPCFGP__CTOR_OFFSET))(this, HJCGMCBJIIM, MGCHIPOCFEC, CPMPJPMLDEK, HPILIAKKAAI, GDKLHAKNCNO, AJANEGNNEGN);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCBINPCFGP_TOSTRING_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCBINPCFGP_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Boolean APNOPDLLKKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCBINPCFGP_APNOPDLLKKA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCBINPCFGP_BAFJFFOCDAC_OFFSET))(this);
	}
};
