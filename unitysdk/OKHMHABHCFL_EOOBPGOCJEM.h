#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::AI { class NavMeshQueryAsyncOperation; }

#define OKHMHABHCFL_EOOBPGOCJEM_PGKIHIFBJMG_OFFSET UNITYSDK_OFFSET(0x15903390)
#define OKHMHABHCFL_EOOBPGOCJEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15903380)

inline static constexpr unsigned int OKHMHABHCFL_EOOBPGOCJEM_TypeDefinitionIndex = 43122;

class OKHMHABHCFL_EOOBPGOCJEM : public ::System::Object
{
public:
	::UnityEngine::AI::NavMeshQueryAsyncOperation* KMLFAPFNPGO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHMHABHCFL_EOOBPGOCJEM__CTOR_OFFSET))(this);
	}

	::System::Boolean PGKIHIFBJMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHMHABHCFL_EOOBPGOCJEM_PGKIHIFBJMG_OFFSET))(this);
	}
};
