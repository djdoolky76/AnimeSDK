#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KPFOCPONJBG;
namespace MoleMole::Battle { class Entity; }

#define GECPEABEGND_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E02080)
#define GECPEABEGND_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E02020)
#define GECPEABEGND_PROCESS_1_OFFSET UNITYSDK_OFFSET(0x17E02190)
#define GECPEABEGND_PROCESS_OFFSET UNITYSDK_OFFSET(0x17E020D0)
#define GECPEABEGND__CTOR_OFFSET UNITYSDK_OFFSET(0x17E024D0)

inline static constexpr unsigned int GECPEABEGND_TypeDefinitionIndex = 70031;

class GECPEABEGND : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* OLMKFIMMCAG; // 0x10
	::System::Boolean AEJIHNKIPGD; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 ELHLMLFNNCL; // 0x1C
	::UnityEngine::Quaternion HPLCNPBECLG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECPEABEGND__CTOR_OFFSET))(this);
	}

	::System::Void Initialize(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GECPEABEGND_INITIALIZE_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECPEABEGND_DISPOSE_OFFSET))(this);
	}

	::UnityEngine::Vector3 Process(::KPFOCPONJBG* DNDEDPBHDOD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::KPFOCPONJBG*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + GECPEABEGND_PROCESS_OFFSET))(this, DNDEDPBHDOD, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::UnityEngine::Quaternion Process_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + GECPEABEGND_PROCESS_1_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}
};
