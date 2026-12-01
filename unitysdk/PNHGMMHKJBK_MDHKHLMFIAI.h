#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PNHGMMHKJBK_MDHKHLMFIAI_GBCGHICLGDE_OFFSET UNITYSDK_OFFSET(0x18790BA0)
#define PNHGMMHKJBK_MDHKHLMFIAI__CTOR_OFFSET UNITYSDK_OFFSET(0x18790B90)

inline static constexpr unsigned int PNHGMMHKJBK_MDHKHLMFIAI_TypeDefinitionIndex = 42161;

class PNHGMMHKJBK_MDHKHLMFIAI : public ::System::Object
{
public:
	::Il2CppArray<::System::String*>* ICFHFEKMICL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHGMMHKJBK_MDHKHLMFIAI__CTOR_OFFSET))(this);
	}

	::System::Void GBCGHICLGDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNHGMMHKJBK_MDHKHLMFIAI_GBCGHICLGDE_OFFSET))(this);
	}
};
