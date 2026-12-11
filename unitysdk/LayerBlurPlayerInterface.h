#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class LayerBlurPlayer;
namespace UnityEngine { class GameObject; }

#define LAYERBLURPLAYERINTERFACE_ONVFXSPAWN_OFFSET UNITYSDK_OFFSET(0xB8075C0)
#define LAYERBLURPLAYERINTERFACE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8075A0)

inline static constexpr unsigned int LayerBlurPlayerInterface_TypeDefinitionIndex = 9023;

class LayerBlurPlayerInterface : public ::UnityEngine::MonoBehaviour
{
public:
	::LayerBlurPlayer* effectPrefab; // 0x20
	::LayerBlurPlayer* effectInstance; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYERINTERFACE__CTOR_OFFSET))(this);
	}

	::System::Void OnVfxSpawn(::UnityEngine::GameObject* EF999997F91A62BA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LAYERBLURPLAYERINTERFACE_ONVFXSPAWN_OFFSET))(this, EF999997F91A62BA);
	}
};
