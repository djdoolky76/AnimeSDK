#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Ray.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define UNITYENGINE_COMPONENTEXTENSIONS_INPUTMOUSEPOSITIONTORAY_OFFSET UNITYSDK_OFFSET(0xCE42DF0)
#define UNITYENGINE_COMPONENTEXTENSIONS_ISINPUTMOUSEINVIEWPORT_OFFSET UNITYSDK_OFFSET(0xCE42B60)
#define UNITYENGINE_COMPONENTEXTENSIONS_ISOLDINPUTMOUSEINVIEWPORT_OFFSET UNITYSDK_OFFSET(0xCE42930)
#define UNITYENGINE_COMPONENTEXTENSIONS_OLDINPUTMOUSEPOSITIONTORAY_OFFSET UNITYSDK_OFFSET(0xCE427B0)
#define UNITYENGINE_COMPONENTEXTENSIONS_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCE42A90)
#define UNITYENGINE_COMPONENTEXTENSIONS_REMAP_OFFSET UNITYSDK_OFFSET(0xCE42F60)
#define UNITYENGINE_COMPONENTEXTENSIONS_RESETPARENTNNOSCALE_OFFSET UNITYSDK_OFFSET(0xCE426A0)
#define UNITYENGINE_COMPONENTEXTENSIONS_RESETPARENT_OFFSET UNITYSDK_OFFSET(0xCE42CB0)

namespace UnityEngine
{
	inline static constexpr unsigned int ComponentExtensions_TypeDefinitionIndex = 16484;

	class ComponentExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::Transform* ResetParentnNoScale(::UnityEngine::Transform* B378D88C2D7FCE2C, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENTEXTENSIONS_RESETPARENTNNOSCALE_OFFSET))(B378D88C2D7FCE2C, EF161BAA3C9EB0E2);
		}

		static ::UnityEngine::Ray OldInputMousePositionToRay(::UnityEngine::Camera* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::Ray(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENTEXTENSIONS_OLDINPUTMOUSEPOSITIONTORAY_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Boolean IsOldInputMouseInViewPort(::UnityEngine::Camera* A8BA3DF72DCA74F3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENTEXTENSIONS_ISOLDINPUTMOUSEINVIEWPORT_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::UnityEngine::RectTransform* rectTransform(::UnityEngine::Component* B5ECA2A6930B7149)
		{
			return ((::UnityEngine::RectTransform*(*)(::UnityEngine::Component*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENTEXTENSIONS_RECTTRANSFORM_OFFSET))(B5ECA2A6930B7149);
		}

		static ::System::Boolean IsInputMouseInViewPort(::UnityEngine::Camera* A8BA3DF72DCA74F3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENTEXTENSIONS_ISINPUTMOUSEINVIEWPORT_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::UnityEngine::Transform* ResetParent(::UnityEngine::Transform* B378D88C2D7FCE2C, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENTEXTENSIONS_RESETPARENT_OFFSET))(B378D88C2D7FCE2C, EF161BAA3C9EB0E2);
		}

		static ::UnityEngine::Ray InputMousePositionToRay(::UnityEngine::Camera* A8BA3DF72DCA74F3)
		{
			return ((::UnityEngine::Ray(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENTEXTENSIONS_INPUTMOUSEPOSITIONTORAY_OFFSET))(A8BA3DF72DCA74F3);
		}

		static ::System::Single Remap(::System::Single E195662459BB85EA, ::System::Single E6C06E5214F1693D, ::System::Single E4C02CFC3A7BEC12, ::System::Single ACCC9C12125578A8, ::System::Single AD332C581AB1C7CD)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_COMPONENTEXTENSIONS_REMAP_OFFSET))(E195662459BB85EA, E6C06E5214F1693D, E4C02CFC3A7BEC12, ACCC9C12125578A8, AD332C581AB1C7CD);
		}
	};
}
