#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNMOMLMFIGN;
namespace UnityEngine { class GameObject; }

#define DNMOMLMFIGN_PBCBNENLNBN_AIBJAAGLGIK_OFFSET UNITYSDK_OFFSET(0x161DB8F0)
#define DNMOMLMFIGN_PBCBNENLNBN__CTOR_OFFSET UNITYSDK_OFFSET(0x161DB8E0)

inline static constexpr unsigned int DNMOMLMFIGN_PBCBNENLNBN_TypeDefinitionIndex = 47432;

class DNMOMLMFIGN_PBCBNENLNBN : public ::System::Object
{
public:
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x10
	::System::Int32 KEANFKPAHIP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_PBCBNENLNBN__CTOR_OFFSET))(this);
	}

	::System::Void AIBJAAGLGIK(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_PBCBNENLNBN_AIBJAAGLGIK_OFFSET))(this, GMMOMGHMCJI);
	}
};
