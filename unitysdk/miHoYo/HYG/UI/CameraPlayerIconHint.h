#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/UI/CameraPlayerIconHint_RangeAlgorithm.h"
#include "unitysdk/miHoYo/HYG/UI/CameraPlayerIconHint_TargetTrackingType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_CALCULATEELLIPSERANGE_OFFSET UNITYSDK_OFFSET(0xA2DCFB0)
#define MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_CALCULATERECTRANGE_OFFSET UNITYSDK_OFFSET(0xA2DDA60)
#define MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_CHECKOUTOFSIGHT_OFFSET UNITYSDK_OFFSET(0xA2DD8D0)
#define MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA2DDE10)
#define MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_UPDATE_OFFSET UNITYSDK_OFFSET(0xA2DD370)
#define MIHOYO_HYG_UI_CAMERAPLAYERICONHINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA2DDF60)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CameraPlayerIconHint_TypeDefinitionIndex = 24479;

	class CameraPlayerIconHint : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single TargetOffsetY; // 0x0
		::UnityEngine::Transform* trackUIObj; // 0x20
		::miHoYo::HYG::UI::CameraPlayerIconHint_TargetTrackingType trackingType; // 0x28
		::miHoYo::HYG::UI::CameraPlayerIconHint_RangeAlgorithm rangeAlgorithm; // 0x2C
		::UnityEngine::RectTransform* trackingRange; // 0x30
		::UnityEngine::RectTransform* UIRange; // 0x38
		::UnityEngine::Transform* arrowTrans; // 0x40
		::miHoYo::HYG::Entities::Entity player; // 0x48
		::UnityEngine::Vector3 _targetPos; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAPLAYERICONHINT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 CalculateEllipseRange(::System::Single& A9220513AD1BBC52, ::UnityEngine::RectTransform* EA9A25BE30EA95E6, ::System::Boolean FB17943C1D5FECF8)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single&, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_CALCULATEELLIPSERANGE_OFFSET))(this, A9220513AD1BBC52, EA9A25BE30EA95E6, FB17943C1D5FECF8);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_ONENABLE_OFFSET))(this);
		}

		::System::Boolean CheckOutOfSight(::UnityEngine::RectTransform* A6192ED9E9F362A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_CHECKOUTOFSIGHT_OFFSET))(this, A6192ED9E9F362A3);
		}

		::UnityEngine::Vector2 CalculateRectRange(::UnityEngine::RectTransform* EA9A25BE30EA95E6)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CAMERAPLAYERICONHINT_CALCULATERECTRANGE_OFFSET))(this, EA9A25BE30EA95E6);
		}
	};
}
