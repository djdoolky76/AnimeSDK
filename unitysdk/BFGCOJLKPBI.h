#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NJJLJBAGFGG;

#define BFGCOJLKPBI__CTOR_OFFSET UNITYSDK_OFFSET(0x82B710)

inline static constexpr unsigned int BFGCOJLKPBI_TypeDefinitionIndex = 58627;

struct alignas(4) BFGCOJLKPBI
{
	::System::Boolean JCFNPCICPLN; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 CNPPJGCHNJK; // 0x14
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x18
	::System::Single CBDOOIPAHBI; // 0x24
	::System::UInt32 KAIFIGDDGNG; // 0x28
	::System::UInt32 FKJGHGJPAAK; // 0x2C

	::System::Void _ctor(::NJJLJBAGFGG* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::NJJLJBAGFGG*))((::PBYTE)hIl2Cpp + BFGCOJLKPBI__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}
};
