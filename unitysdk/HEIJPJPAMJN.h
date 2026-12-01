#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KIFLGAOCPEH;
class KPFOCPONJBG;
namespace MoleMole::Battle { class Entity; }

#define HEIJPJPAMJN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173D5A20)
#define HEIJPJPAMJN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x173D5A60)
#define HEIJPJPAMJN_PROCESS_1_OFFSET UNITYSDK_OFFSET(0x173D5BB0)
#define HEIJPJPAMJN_PROCESS_OFFSET UNITYSDK_OFFSET(0x173D5AB0)
#define HEIJPJPAMJN__CTOR_OFFSET UNITYSDK_OFFSET(0x173D5A10)

inline static constexpr unsigned int HEIJPJPAMJN_TypeDefinitionIndex = 58566;

class HEIJPJPAMJN : public ::System::Object
{
public:
	::KIFLGAOCPEH* CKBOMHMGDEE; // 0x10

	::System::Void _ctor(::KIFLGAOCPEH* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KIFLGAOCPEH*))((::PBYTE)hIl2Cpp + HEIJPJPAMJN__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIJPJPAMJN_DISPOSE_OFFSET))(this);
	}

	::System::Void Initialize(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HEIJPJPAMJN_INITIALIZE_OFFSET))(this, GKLLGGAELNG);
	}

	::UnityEngine::Vector3 Process(::KPFOCPONJBG* DNDEDPBHDOD, ::UnityEngine::Vector3 CPMPJPMLDEK, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::KPFOCPONJBG*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + HEIJPJPAMJN_PROCESS_OFFSET))(this, DNDEDPBHDOD, CPMPJPMLDEK, GPFCLIJHAMB);
	}

	::UnityEngine::Quaternion Process_1(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + HEIJPJPAMJN_PROCESS_1_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}
};
