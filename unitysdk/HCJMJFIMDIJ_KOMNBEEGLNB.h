#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define HCJMJFIMDIJ_KOMNBEEGLNB_AFHPKOJOLMO_OFFSET UNITYSDK_OFFSET(0x13CCBF20)
#define HCJMJFIMDIJ_KOMNBEEGLNB_CGIMOJDLHFC_OFFSET UNITYSDK_OFFSET(0x13CCBEA0)
#define HCJMJFIMDIJ_KOMNBEEGLNB_CGNGBJFCFIE_OFFSET UNITYSDK_OFFSET(0x13CCBFB0)
#define HCJMJFIMDIJ_KOMNBEEGLNB_HIMPKNEINAB_OFFSET UNITYSDK_OFFSET(0x13CCBE20)
#define HCJMJFIMDIJ_KOMNBEEGLNB__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCBE10)

inline static constexpr unsigned int HCJMJFIMDIJ_KOMNBEEGLNB_TypeDefinitionIndex = 72536;

class HCJMJFIMDIJ_KOMNBEEGLNB : public ::System::Object
{
public:
	::UnityEngine::Material* EEJLDNGFGPL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_KOMNBEEGLNB__CTOR_OFFSET))(this);
	}

	::System::Single HIMPKNEINAB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_KOMNBEEGLNB_HIMPKNEINAB_OFFSET))(this);
	}

	::System::Single CGIMOJDLHFC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_KOMNBEEGLNB_CGIMOJDLHFC_OFFSET))(this);
	}

	::System::Void AFHPKOJOLMO(::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_KOMNBEEGLNB_AFHPKOJOLMO_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void CGNGBJFCFIE(::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_KOMNBEEGLNB_CGNGBJFCFIE_OFFSET))(this, CLNKAKKJGIA);
	}
};
