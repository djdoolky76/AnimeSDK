#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KBKGIHBGAGA_LJPAFPLPJNF_CLOKDOMPCMN_OFFSET UNITYSDK_OFFSET(0x845CF0)
#define KBKGIHBGAGA_LJPAFPLPJNF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x845C80)
#define KBKGIHBGAGA_LJPAFPLPJNF__CTOR_OFFSET UNITYSDK_OFFSET(0x3D7D10)

inline static constexpr unsigned int KBKGIHBGAGA_LJPAFPLPJNF_TypeDefinitionIndex = 41162;

struct alignas(4) KBKGIHBGAGA_LJPAFPLPJNF
{
	::UnityEngine::Vector3 ABPFDBELJCL; // 0x10
	::System::Single IODFPACCMFC; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 NNHAAHELAIG, ::System::Single LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_LJPAFPLPJNF__CTOR_OFFSET))(this, NNHAAHELAIG, LGNAEJNKFLN);
	}

	::System::Void _ctor_1(::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_LJPAFPLPJNF__CTOR_1_OFFSET))(this, JEGKHPIFEKD);
	}

	::UnityEngine::Vector3 CLOKDOMPCMN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_LJPAFPLPJNF_CLOKDOMPCMN_OFFSET))(this);
	}
};
