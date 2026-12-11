#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::EventSystems { class PointerEventData; }

#define UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETRELATIVEMOUSEPOSITIONFORDRAG_OFFSET UNITYSDK_OFFSET(0x1516E310)
#define UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETRELATIVEMOUSEPOSITIONFORRAYCAST_OFFSET UNITYSDK_OFFSET(0x15184230)
#define UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_RELATIVEMOUSEATSCALED_OFFSET UNITYSDK_OFFSET(0x1514E780)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int MultipleDisplayUtilities_TypeDefinitionIndex = 57706;

	class MultipleDisplayUtilities : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3 GetRelativeMousePositionForRaycast(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETRELATIVEMOUSEPOSITIONFORRAYCAST_OFFSET))(F292D0538C50B485);
		}

		static ::UnityEngine::Vector3 RelativeMouseAtScaled(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_RELATIVEMOUSEATSCALED_OFFSET))(E9B0D312D0999C8E);
		}

		static ::System::Boolean GetRelativeMousePositionForDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485, ::UnityEngine::Vector2& E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_MULTIPLEDISPLAYUTILITIES_GETRELATIVEMOUSEPOSITIONFORDRAG_OFFSET))(F292D0538C50B485, E9B0D312D0999C8E);
		}
	};
}
