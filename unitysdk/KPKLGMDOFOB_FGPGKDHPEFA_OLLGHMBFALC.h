#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KPFOCPONJBG;
namespace MoleMole::Battle { class Entity; }

#define KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19752F40)
#define KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x19752F80)
#define KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_PROCESS_1_OFFSET UNITYSDK_OFFSET(0x19753070)
#define KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_PROCESS_OFFSET UNITYSDK_OFFSET(0x19752FD0)
#define KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC__CTOR_OFFSET UNITYSDK_OFFSET(0x19753100)

inline static constexpr unsigned int KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_TypeDefinitionIndex = 47488;

class KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_DISPOSE_OFFSET))(this);
	}

	::System::Void Initialize(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_INITIALIZE_OFFSET))(this, GKLLGGAELNG);
	}

	::UnityEngine::Vector3 Process(::KPFOCPONJBG* DNDEDPBHDOD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::KPFOCPONJBG*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_PROCESS_OFFSET))(this, DNDEDPBHDOD, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::UnityEngine::Quaternion Process_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_FGPGKDHPEFA_OLLGHMBFALC_PROCESS_1_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}
};
