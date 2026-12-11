#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/ParticleSystemPresetGroup.h"

#define MIHOYO_HYG_PARTICLESYSTEMPRESETS_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xB2A10E0)
#define MIHOYO_HYG_PARTICLESYSTEMPRESETS_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xB2A1030)
#define MIHOYO_HYG_PARTICLESYSTEMPRESETS__CTOR_OFFSET UNITYSDK_OFFSET(0xB2A1010)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParticleSystemPresets_TypeDefinitionIndex = 6935;

	class ParticleSystemPresets : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::miHoYo::HYG::ParticleSystemPresetGroup>* groups; // 0x20
		::System::Int32 _index; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMPRESETS__CTOR_OFFSET))(this);
		}

		::System::Void set_Index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMPRESETS_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARTICLESYSTEMPRESETS_GET_INDEX_OFFSET))(this);
		}
	};
}
