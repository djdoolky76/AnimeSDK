#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class GGHGAAEGOAM;
class MonoUITableScrollV2;

#define GGHGAAEGOAM_ECGBCOCNKNA_CAMMDDGKGOC_OFFSET UNITYSDK_OFFSET(0x13B8D2D0)
#define GGHGAAEGOAM_ECGBCOCNKNA__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8D2C0)

inline static constexpr unsigned int GGHGAAEGOAM_ECGBCOCNKNA_TypeDefinitionIndex = 46410;

class GGHGAAEGOAM_ECGBCOCNKNA : public ::System::Object
{
public:
	::GGHGAAEGOAM* FNBOEMNMCMG; // 0x10
	::MonoUITableScrollV2* MDLKMNGAIGK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_ECGBCOCNKNA__CTOR_OFFSET))(this);
	}

	::System::Void CAMMDDGKGOC(::UnityEngine::Vector2 IPNPMONADKJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_ECGBCOCNKNA_CAMMDDGKGOC_OFFSET))(this, IPNPMONADKJ);
	}
};
