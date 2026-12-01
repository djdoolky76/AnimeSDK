#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define POFFMFBLCNJ_JMCABGHLCIA_BMELJHKFIDJ_OFFSET UNITYSDK_OFFSET(0x1DEEE140)
#define POFFMFBLCNJ_JMCABGHLCIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEE130)

inline static constexpr unsigned int POFFMFBLCNJ_JMCABGHLCIA_TypeDefinitionIndex = 59603;

class POFFMFBLCNJ_JMCABGHLCIA : public ::System::Object
{
public:
	::UnityEngine::GameObject* NNMAMNEJJAL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_JMCABGHLCIA__CTOR_OFFSET))(this);
	}

	::System::Void BMELJHKFIDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_JMCABGHLCIA_BMELJHKFIDJ_OFFSET))(this);
	}
};
