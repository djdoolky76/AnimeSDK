#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class JOADCFFBIHI;
namespace UnityEngine { class GameObject; }

#define JOADCFFBIHI_FGBFBHHHNAD_EHPADPJPJGD_OFFSET UNITYSDK_OFFSET(0x19EEB3B0)
#define JOADCFFBIHI_FGBFBHHHNAD__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEB3A0)

inline static constexpr unsigned int JOADCFFBIHI_FGBFBHHHNAD_TypeDefinitionIndex = 67586;

class JOADCFFBIHI_FGBFBHHHNAD : public ::System::Object
{
public:
	::JOADCFFBIHI* FNBOEMNMCMG; // 0x10
	::System::Int32 NNOHHBJEBKK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_FGBFBHHHNAD__CTOR_OFFSET))(this);
	}

	::System::Void EHPADPJPJGD(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JOADCFFBIHI_FGBFBHHHNAD_EHPADPJPJGD_OFFSET))(this, GFHIGMFALEB, GMMOMGHMCJI);
	}
};
