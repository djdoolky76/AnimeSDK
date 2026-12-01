#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KENOMANFLGF;
class KPFOCPONJBG;
namespace MoleMole::Battle { class Entity; }

#define KIIDADMDPBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B61900)
#define KIIDADMDPBE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x15B61940)
#define KIIDADMDPBE_PROCESS_1_OFFSET UNITYSDK_OFFSET(0x15B61A70)
#define KIIDADMDPBE_PROCESS_OFFSET UNITYSDK_OFFSET(0x15B61990)
#define KIIDADMDPBE__CTOR_OFFSET UNITYSDK_OFFSET(0x15B618F0)

inline static constexpr unsigned int KIIDADMDPBE_TypeDefinitionIndex = 42111;

class KIIDADMDPBE : public ::System::Object
{
public:
	::KENOMANFLGF* CKBOMHMGDEE; // 0x10

	::System::Void _ctor(::KENOMANFLGF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KENOMANFLGF*))((::PBYTE)hIl2Cpp + KIIDADMDPBE__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIIDADMDPBE_DISPOSE_OFFSET))(this);
	}

	::System::Void Initialize(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KIIDADMDPBE_INITIALIZE_OFFSET))(this, GKLLGGAELNG);
	}

	::UnityEngine::Vector3 Process(::KPFOCPONJBG* DNDEDPBHDOD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::KPFOCPONJBG*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KIIDADMDPBE_PROCESS_OFFSET))(this, DNDEDPBHDOD, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::UnityEngine::Quaternion Process_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + KIIDADMDPBE_PROCESS_1_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}
};
