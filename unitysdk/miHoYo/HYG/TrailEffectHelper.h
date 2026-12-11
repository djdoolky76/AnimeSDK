#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ParticleSystem; }

#define MIHOYO_HYG_TRAILEFFECTHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0x8C603D0)
#define MIHOYO_HYG_TRAILEFFECTHELPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8C60500)
#define MIHOYO_HYG_TRAILEFFECTHELPER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8C60710)
#define MIHOYO_HYG_TRAILEFFECTHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x8C606F0)
#define MIHOYO_HYG_TRAILEFFECTHELPER__ONENABLE_B__2_0_OFFSET UNITYSDK_OFFSET(0x8C60200)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrailEffectHelper_TypeDefinitionIndex = 2162;

	class TrailEffectHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* _particles; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILEFFECTHELPER__CTOR_OFFSET))(this);
		}

		::System::Void _OnEnable_b__2_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILEFFECTHELPER__ONENABLE_B__2_0_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILEFFECTHELPER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILEFFECTHELPER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILEFFECTHELPER_ONENABLE_OFFSET))(this);
		}
	};
}
