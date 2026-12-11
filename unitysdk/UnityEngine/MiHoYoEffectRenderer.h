#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/MiHoYoEffectRenderer_LodDistanceMode.h"

#define UNITYENGINE_MIHOYOEFFECTRENDERER_SET_LODDISTANCEMODE_OFFSET UNITYSDK_OFFSET(0x150C7F10)
#define UNITYENGINE_MIHOYOEFFECTRENDERER_SET_LODDISTANCE_OFFSET UNITYSDK_OFFSET(0x150C7F20)
#define UNITYENGINE_MIHOYOEFFECTRENDERER_SET_LODENABLED_OFFSET UNITYSDK_OFFSET(0x150C7F30)
#define UNITYENGINE_MIHOYOEFFECTRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x150C7EF0)

namespace UnityEngine
{
	inline static constexpr unsigned int MiHoYoEffectRenderer_TypeDefinitionIndex = 60985;

	class MiHoYoEffectRenderer : public ::System::Object
	{
	public:
		::System::IntPtr m_Ptr; // 0x10

		::System::Void _ctor(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTRENDERER__CTOR_OFFSET))(this, B1A3E144B1059284);
		}

		::System::Void set_lodDistanceMode(::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MiHoYoEffectRenderer_LodDistanceMode))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTRENDERER_SET_LODDISTANCEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lodDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTRENDERER_SET_LODDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lodEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MIHOYOEFFECTRENDERER_SET_LODENABLED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
