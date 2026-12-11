#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class Behaviour; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Slider; }
namespace UnityEngine::UI { class Text; }

#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFEDESTROY_OFFSET UNITYSDK_OFFSET(0xAE3B270)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFEFINDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xAE3A950)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFEFINDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xAE3AAD0)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFEGETACTIVE_OFFSET UNITYSDK_OFFSET(0xAE3AC00)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETACTIVE_1_OFFSET UNITYSDK_OFFSET(0xAE3B690)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETACTIVE_OFFSET UNITYSDK_OFFSET(0xAE3A810)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETCOLOR_1_OFFSET UNITYSDK_OFFSET(0xAE3B0C0)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETCOLOR_OFFSET UNITYSDK_OFFSET(0xAE3AE50)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETENABLE_OFFSET UNITYSDK_OFFSET(0xAE3AF90)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETFILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xAE3B8F0)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xAE3AD30)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETSPRITE_OFFSET UNITYSDK_OFFSET(0xAE3B510)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETTEXT_OFFSET UNITYSDK_OFFSET(0xAE3B7C0)
#define MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETVALUE_OFFSET UNITYSDK_OFFSET(0xAE3B3C0)

namespace miHoYo::HYG::Extension
{
	inline static constexpr unsigned int SafeMethodExtension_TypeDefinitionIndex = 5398;

	class SafeMethodExtension : public ::System::Object
	{
	public:
		static ::System::Void SafeSetActive(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Boolean A28AE8E25EF04884, ::System::Boolean F0A056D8D375FA03)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETACTIVE_OFFSET))(BE688BEEBC74A929, A28AE8E25EF04884, F0A056D8D375FA03);
		}

		static ::UnityEngine::GameObject* SafeFindGameObject(::UnityEngine::Transform* BF8C417F89682FFC, ::System::String* B5CA810798D33E5E)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFEFINDGAMEOBJECT_OFFSET))(BF8C417F89682FFC, B5CA810798D33E5E);
		}

		static ::System::Boolean SafeGetActive(::UnityEngine::Transform* A10143C709BB3C3D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFEGETACTIVE_OFFSET))(A10143C709BB3C3D);
		}

		static ::System::Void SafeSetInteractable(::UnityEngine::UI::Button* A651D8B7E8A04738, ::System::Boolean B2496B24590517C5, ::System::Boolean B05436FAFD7871C0)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Button*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETINTERACTABLE_OFFSET))(A651D8B7E8A04738, B2496B24590517C5, B05436FAFD7871C0);
		}

		static ::System::Void SafeSetColor(::UnityEngine::UI::Graphic* F1EF378B8F3B6562, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Graphic*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETCOLOR_OFFSET))(F1EF378B8F3B6562, E82EDB15B6C516A7);
		}

		static ::System::Void SafeSetEnable(::UnityEngine::Behaviour* F1970784717457B3, ::System::Boolean B2496B24590517C5, ::System::Boolean B05436FAFD7871C0)
		{
			return ((::System::Void(*)(::UnityEngine::Behaviour*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETENABLE_OFFSET))(F1970784717457B3, B2496B24590517C5, B05436FAFD7871C0);
		}

		static ::System::Void SafeSetColor_1(::UnityEngine::UI::Graphic* F1EF378B8F3B6562, ::System::String* B5D7FD37884C86E3)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Graphic*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETCOLOR_1_OFFSET))(F1EF378B8F3B6562, B5D7FD37884C86E3);
		}

		static ::UnityEngine::Transform* SafeFindTransform(::UnityEngine::Transform* BF8C417F89682FFC, ::System::String* B5CA810798D33E5E)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFEFINDTRANSFORM_OFFSET))(BF8C417F89682FFC, B5CA810798D33E5E);
		}

		static ::System::Void SafeDestroy(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFEDESTROY_OFFSET))(BE688BEEBC74A929);
		}

		static ::System::Void SafeSetValue(::UnityEngine::UI::Slider* E081174DD185E585, ::System::Single E195662459BB85EA, ::System::Boolean B05436FAFD7871C0)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Slider*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETVALUE_OFFSET))(E081174DD185E585, E195662459BB85EA, B05436FAFD7871C0);
		}

		static ::System::Void SafeSetSprite(::UnityEngine::UI::Image* A2276350E3AA26F4, ::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Image*, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETSPRITE_OFFSET))(A2276350E3AA26F4, E6FC202C970E78C9);
		}

		static ::System::Void SafeSetActive_1(::UnityEngine::Component* A5254517EC043941, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::UnityEngine::Component*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETACTIVE_1_OFFSET))(A5254517EC043941, A28AE8E25EF04884);
		}

		static ::System::Void SafeSetText(::UnityEngine::UI::Text* A2844BA7B3ADC246, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Text*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETTEXT_OFFSET))(A2844BA7B3ADC246, B672955B96487E21);
		}

		static ::System::Void SafeSetFillAmount(::UnityEngine::UI::Image* A2276350E3AA26F4, ::System::Single F93E0D73C5EAF4E4)
		{
			return ((::System::Void(*)(::UnityEngine::UI::Image*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTENSION_SAFEMETHODEXTENSION_SAFESETFILLAMOUNT_OFFSET))(A2276350E3AA26F4, F93E0D73C5EAF4E4);
		}
	};
}
