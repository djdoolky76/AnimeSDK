#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Func_1; }

#define LDIDDHDFDMH_BNAFEFHKEEF_FIHDCGGOPGF_OFFSET UNITYSDK_OFFSET(0x784080)

inline static constexpr unsigned int LDIDDHDFDMH_BNAFEFHKEEF_TypeDefinitionIndex = 91964;

struct alignas(8) LDIDDHDFDMH_BNAFEFHKEEF
{
	::System::Int32 KLCHKODOJCF; // 0x10
	::UnityEngine::Quaternion FIMKAIOLBDJ; // 0x14
	::System::Int32 LBNKLNDGJFD; // 0x24
	::System::Single HJJFNIJOBKB; // 0x28
	::System::Byte _padding0[0x4];
	::System::Func_1<::UnityEngine::Vector3>* LFGIJLDPOKM; // 0x30

	::UnityEngine::Vector3 FIHDCGGOPGF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIDDHDFDMH_BNAFEFHKEEF_FIHDCGGOPGF_OFFSET))(this);
	}
};
