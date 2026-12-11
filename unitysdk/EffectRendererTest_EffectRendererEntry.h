#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/MiHoYoEffectRenderer_LodDistanceMode.h"

namespace UnityEngine { class MiHoYoEffectRenderer; }
namespace UnityEngine { class Renderer; }

#define EFFECTRENDERERTEST_EFFECTRENDERERENTRY_GET_ISREGISTERED_OFFSET UNITYSDK_OFFSET(0xC1A5B40)
#define EFFECTRENDERERTEST_EFFECTRENDERERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC1A3880)

inline static constexpr unsigned int EffectRendererTest_EffectRendererEntry_TypeDefinitionIndex = 11839;

class EffectRendererTest_EffectRendererEntry : public ::System::Object
{
public:
	::UnityEngine::Renderer* renderer; // 0x10
	::System::Single lodDistance; // 0x18
	::System::Boolean lodEnabled; // 0x1C
	::System::Byte _padding0[0x3];
	::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode lodDistanceMode; // 0x20
	::System::Byte _padding1[0x4];
	::UnityEngine::MiHoYoEffectRenderer* effectRenderer; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_EFFECTRENDERERENTRY__CTOR_OFFSET))(this);
	}

	::System::Boolean get_IsRegistered()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTRENDERERTEST_EFFECTRENDERERENTRY_GET_ISREGISTERED_OFFSET))(this);
	}
};
