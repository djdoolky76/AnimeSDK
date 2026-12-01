#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define HCJMJFIMDIJ_LPPMELDPAEA_KGACOMKLKGH_OFFSET UNITYSDK_OFFSET(0x1A3EA290)
#define HCJMJFIMDIJ_LPPMELDPAEA_OLAAOFELDIC_OFFSET UNITYSDK_OFFSET(0x1A3EA310)
#define HCJMJFIMDIJ_LPPMELDPAEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3EA280)

inline static constexpr unsigned int HCJMJFIMDIJ_LPPMELDPAEA_TypeDefinitionIndex = 72534;

class HCJMJFIMDIJ_LPPMELDPAEA : public ::System::Object
{
public:
	::UnityEngine::Material* EEJLDNGFGPL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_LPPMELDPAEA__CTOR_OFFSET))(this);
	}

	::System::Single KGACOMKLKGH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_LPPMELDPAEA_KGACOMKLKGH_OFFSET))(this);
	}

	::System::Void OLAAOFELDIC(::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_LPPMELDPAEA_OLAAOFELDIC_OFFSET))(this, CLNKAKKJGIA);
	}
};
