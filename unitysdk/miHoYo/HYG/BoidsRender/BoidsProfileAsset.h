#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_BOIDSRENDER_BOIDSPROFILEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0xA167570)

namespace miHoYo::HYG::BoidsRender
{
	inline static constexpr unsigned int BoidsProfileAsset_TypeDefinitionIndex = 23971;

	class BoidsProfileAsset : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Material* boidsMaterial; // 0x18
		::UnityEngine::Mesh* boidsMesh; // 0x20
		::System::Single cohesion; // 0x28
		::System::Single separation; // 0x2C
		::System::Single alignment; // 0x30
		::System::Single separationDistance; // 0x34
		::UnityEngine::Vector2 minMaxSpeed; // 0x38
		::System::Single turnSpeed; // 0x40
		::System::Int32 boidsBehaviorGroup; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BOIDSRENDER_BOIDSPROFILEASSET__CTOR_OFFSET))(this);
		}
	};
}
