#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAMEEBIEPBE;
namespace UnityEngine { class Collider; }

#define MAMEEBIEPBE_HLCDGMKGHEL_JDOIFBINJPE_OFFSET UNITYSDK_OFFSET(0x14F3F0C0)
#define MAMEEBIEPBE_HLCDGMKGHEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14F3F0B0)

inline static constexpr unsigned int MAMEEBIEPBE_HLCDGMKGHEL_TypeDefinitionIndex = 58926;

class MAMEEBIEPBE_HLCDGMKGHEL : public ::System::Object
{
public:
	::MAMEEBIEPBE* FNBOEMNMCMG; // 0x10
	::UnityEngine::Collider* KDGLIEKCDJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMEEBIEPBE_HLCDGMKGHEL__CTOR_OFFSET))(this);
	}

	::System::Void JDOIFBINJPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMEEBIEPBE_HLCDGMKGHEL_JDOIFBINJPE_OFFSET))(this);
	}
};
