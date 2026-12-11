#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace UnityEngine { class ComputeShader; }

#define MIHOYO_HYG_UGCMAPTEXTUREBAKERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA35FBC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCMapTextureBakerConfig_TypeDefinitionIndex = 24631;

	class UGCMapTextureBakerConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* BD2A89800B98C050; // 0x0
		::UnityEngine::ComputeShader* neighbourMapComputeShader; // 0x18
		::UnityEngine::ComputeShader* beachSDFComputeShader; // 0x20
		::UnityEngine::ComputeShader* oceanSDFComputeShader; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKERCONFIG__CTOR_OFFSET))(this);
		}
	};
}
