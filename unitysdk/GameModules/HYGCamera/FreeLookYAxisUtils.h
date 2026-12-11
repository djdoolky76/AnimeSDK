#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GameModules/HYGCamera/FreeLookYAxisUtils___c__DisplayClass0_0.h"
#include "unitysdk/GameModules/HYGCamera/FreeLookYAxisUtils___c__DisplayClass1_0.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineFreeLook; }

#define GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS_GETYAXISBYELEVATIONANGLE_OFFSET UNITYSDK_OFFSET(0xA571580)
#define GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS_GETYAXISCLOSEHEIGHT_OFFSET UNITYSDK_OFFSET(0xA571A00)
#define GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS__CTOR_OFFSET UNITYSDK_OFFSET(0xA571570)
#define GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS__GETYAXISBYELEVATIONANGLE_G__ELEVATIONDIFF_0_0_OFFSET UNITYSDK_OFFSET(0xA5718A0)
#define GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS__GETYAXISCLOSEHEIGHT_G__HEIGHTFUNCTION_1_0_OFFSET UNITYSDK_OFFSET(0xA571530)
#define GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS__GETYAXISCLOSEHEIGHT_G__SLOPEOFHEIGHTFUNCTION_1_1_OFFSET UNITYSDK_OFFSET(0xA571920)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int FreeLookYAxisUtils_TypeDefinitionIndex = 25352;

	class FreeLookYAxisUtils : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS__CTOR_OFFSET))(this);
		}

		static ::System::Single _GetYAxisCloseHeight_g__HeightFunction_1_0(::System::Single ED98CF975E7FF3B0, ::UnityEngine::Vector3 A8BF250BE192F3CD, ::GameModules::HYGCamera::FreeLookYAxisUtils___c__DisplayClass1_0& param_2)
		{
			return ((::System::Single(*)(::System::Single, ::UnityEngine::Vector3, ::GameModules::HYGCamera::FreeLookYAxisUtils___c__DisplayClass1_0&))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS__GETYAXISCLOSEHEIGHT_G__HEIGHTFUNCTION_1_0_OFFSET))(ED98CF975E7FF3B0, A8BF250BE192F3CD, param_2);
		}

		static ::System::Single GetYAxisByElevationAngle(::Cinemachine::CinemachineFreeLook* F0961F1DFAF15C14, ::UnityEngine::Vector3 E5B6DE4CB5EE48C6)
		{
			return ((::System::Single(*)(::Cinemachine::CinemachineFreeLook*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS_GETYAXISBYELEVATIONANGLE_OFFSET))(F0961F1DFAF15C14, E5B6DE4CB5EE48C6);
		}

		static ::System::Single _GetYAxisByElevationAngle_g__ElevationDiff_0_0(::System::Single ED98CF975E7FF3B0, ::GameModules::HYGCamera::FreeLookYAxisUtils___c__DisplayClass0_0& param_1)
		{
			return ((::System::Single(*)(::System::Single, ::GameModules::HYGCamera::FreeLookYAxisUtils___c__DisplayClass0_0&))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS__GETYAXISBYELEVATIONANGLE_G__ELEVATIONDIFF_0_0_OFFSET))(ED98CF975E7FF3B0, param_1);
		}

		static ::System::Single _GetYAxisCloseHeight_g__SlopeOfHeightFunction_1_1(::System::Single ED98CF975E7FF3B0, ::UnityEngine::Vector3 A8BF250BE192F3CD, ::System::Single BBF52050894F2E54, ::GameModules::HYGCamera::FreeLookYAxisUtils___c__DisplayClass1_0& param_3)
		{
			return ((::System::Single(*)(::System::Single, ::UnityEngine::Vector3, ::System::Single, ::GameModules::HYGCamera::FreeLookYAxisUtils___c__DisplayClass1_0&))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS__GETYAXISCLOSEHEIGHT_G__SLOPEOFHEIGHTFUNCTION_1_1_OFFSET))(ED98CF975E7FF3B0, A8BF250BE192F3CD, BBF52050894F2E54, param_3);
		}

		static ::System::Single GetYAxisCloseHeight(::Cinemachine::CinemachineFreeLook* F0961F1DFAF15C14, ::UnityEngine::Vector3 A8BF250BE192F3CD)
		{
			return ((::System::Single(*)(::Cinemachine::CinemachineFreeLook*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_FREELOOKYAXISUTILS_GETYAXISCLOSEHEIGHT_OFFSET))(F0961F1DFAF15C14, A8BF250BE192F3CD);
		}
	};
}
