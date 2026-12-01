#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AMNGOFDFJPM;

#define LPFBGFHMKPO_IFEKFJGBOCE_MKCDDHEBHPB_OFFSET UNITYSDK_OFFSET(0x7FF7E0)

inline static constexpr unsigned int LPFBGFHMKPO_IFEKFJGBOCE_TypeDefinitionIndex = 53508;

struct alignas(8) LPFBGFHMKPO_IFEKFJGBOCE
{
	::AMNGOFDFJPM* BNKHEKDFEOP; // 0x10
	::UnityEngine::Vector3 JNMOPPJAKKJ; // 0x18
	::System::Int32 EIHLHAHOKEK; // 0x24

	::System::Int32 MKCDDHEBHPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_IFEKFJGBOCE_MKCDDHEBHPB_OFFSET))(this);
	}
};
