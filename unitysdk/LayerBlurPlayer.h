#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInteractionCallTool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Rigidbody; }

#define LAYERBLURPLAYER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD322C60)
#define LAYERBLURPLAYER_BREAK_OFFSET UNITYSDK_OFFSET(0xD320F50)
#define LAYERBLURPLAYER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD323350)
#define LAYERBLURPLAYER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD321F20)
#define LAYERBLURPLAYER_ONVFXSPAWN_OFFSET UNITYSDK_OFFSET(0xD322D10)
#define LAYERBLURPLAYER_PLAY_OFFSET UNITYSDK_OFFSET(0xD3210E0)
#define LAYERBLURPLAYER_RECOVER_OFFSET UNITYSDK_OFFSET(0xD322310)
#define LAYERBLURPLAYER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD322250)
#define LAYERBLURPLAYER_UPDATE_PLAY_OFFSET UNITYSDK_OFFSET(0xD322EE0)
#define LAYERBLURPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xD322940)
#define LAYERBLURPLAYER___IFIXBASEPROXY_BREAK_OFFSET UNITYSDK_OFFSET(0xD320F20)

inline static constexpr unsigned int LayerBlurPlayer_TypeDefinitionIndex = 18081;

class LayerBlurPlayer : public ::miHoYo::HYG::Entities::EntityInteractionCallTool
{
public:
	::System::Boolean playOnBreak; // 0x20
	::System::Boolean playOnSpawn; // 0x21
	::System::Boolean usePhysics; // 0x22
	::System::Byte _padding0[0x1];
	::System::Single duration; // 0x24
	::UnityEngine::AnimationCurve* dissolveCurve; // 0x28
	::UnityEngine::GameObject* kalingRoot; // 0x30
	::System::Single timer; // 0x38
	::System::Byte _padding1[0x4];
	::System::Action* currentAction; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* renderers; // 0x48
	::UnityEngine::Vector3 forceDir; // 0x50
	::System::Byte _padding2[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* originPositions; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::Quaternion>* originRotations; // 0x68
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::Material*>*>* originMaterialsList; // 0x70
	::System::Collections::Generic::List_1<::UnityEngine::Rigidbody*>* rigidbodies; // 0x78
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* particles; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Break(::miHoYo::HYG::Entities::Entity BB578268137759BE, ::UnityEngine::Vector3 E69A57FE9294A46A, ::System::Action* F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER___IFIXBASEPROXY_BREAK_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void Break(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_BREAK_OFFSET))(this, B57A48BA7F25F541, BCE7ABB9696C7107, AC076349D84DE1D2);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_UPDATE_OFFSET))(this);
	}

	::System::Void Recover()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_RECOVER_OFFSET))(this);
	}

	::System::Void Play()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_PLAY_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_AWAKE_OFFSET))(this);
	}

	::System::Void OnVfxSpawn(::UnityEngine::GameObject* EF999997F91A62BA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_ONVFXSPAWN_OFFSET))(this, EF999997F91A62BA);
	}

	::System::Void Update_Play()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_UPDATE_PLAY_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAYERBLURPLAYER_ONDISABLE_OFFSET))(this);
	}
};
