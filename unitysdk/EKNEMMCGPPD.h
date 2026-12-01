#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace UnityEngine { class GameObject; }

#define EKNEMMCGPPD_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x81C100)

inline static constexpr unsigned int EKNEMMCGPPD_TypeDefinitionIndex = 64020;

struct alignas(8) EKNEMMCGPPD
{
	::UnityEngine::Vector3 BOOIJEEMDEG; // 0x10
	::UnityEngine::Vector3 CBGLDIEKCAF; // 0x1C
	::UnityEngine::GameObject* LEIPGACBBAG; // 0x28
	::UnityEngine::Vector3 DKELPBCFIAL; // 0x30

	::System::Void ILENMDENOMI(::UnityEngine::RaycastHit& IPONNFJIBCF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + EKNEMMCGPPD_ILENMDENOMI_OFFSET))(this, IPONNFJIBCF);
	}
};
