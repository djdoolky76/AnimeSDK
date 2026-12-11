#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/BindingPointSelector.h"

namespace UnityEngine { class ParticleSystem; }

#define MIHOYO_HYG_SKINMESHBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0xA639940)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkinMeshBinder_TypeDefinitionIndex = 25443;

	class SkinMeshBinder : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::BindingPointSelector skinMeshSelector; // 0x10
		::UnityEngine::ParticleSystem* skinMeshParticleSystem; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SKINMESHBINDER__CTOR_OFFSET))(this);
		}
	};
}
