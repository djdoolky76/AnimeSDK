#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class F14153724FBB4353;

#define MIHOYO_HYG_TRAILMOTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA5E7C40)
#define MIHOYO_HYG_TRAILMOTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA5E74C0)
#define MIHOYO_HYG_TRAILMOTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xA5E76D0)
#define MIHOYO_HYG_TRAILMOTION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA5E7BF0)
#define MIHOYO_HYG_TRAILMOTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E7CF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TrailMotion_TypeDefinitionIndex = 2743;

	class TrailMotion : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_PreviousPosId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrailMotion_TypeDefinitionIndex)->GetStaticField(0x75B0, 1);
		}
		static ::System::Int32* StaticGet_CurrentPosId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TrailMotion_TypeDefinitionIndex)->GetStaticField(0x75B4, 1);
		}
		::System::Single damping; // 0x20
		::System::Single maxDistance; // 0x24
		::F14153724FBB4353* _rendererExtHandle; // 0x28
		::UnityEngine::Vector3 previousPos; // 0x30
		::UnityEngine::Vector3 currentPos; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILMOTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILMOTION__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILMOTION_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILMOTION_UPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TRAILMOTION_ONDISABLE_OFFSET))(this);
		}
	};
}
