#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define RAYCASTHITCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0xD1D3300)
#define RAYCASTHITCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0xD1D32F0)

inline static constexpr unsigned int RaycastHitComparer_TypeDefinitionIndex = 17565;

class RaycastHitComparer : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RAYCASTHITCOMPARER__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::UnityEngine::RaycastHit EFF1A49B2A0B062F, ::UnityEngine::RaycastHit B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + RAYCASTHITCOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
};
