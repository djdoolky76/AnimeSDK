#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define DFHEDBAJLCN_BIBIOFICIOL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x86C850)

inline static constexpr unsigned int DFHEDBAJLCN_BIBIOFICIOL_TypeDefinitionIndex = 72623;

struct alignas(8) DFHEDBAJLCN_BIBIOFICIOL
{
	::System::Object* CLHIJNEKIHK; // 0x10
	::System::Byte _padding0[0x10];
	::UnityEngine::Vector3 HGPMHHLBDIO; // 0x28

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFHEDBAJLCN_BIBIOFICIOL_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
