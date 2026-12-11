#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IPointerEvent; }

#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x151E6E70)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x151E6F00)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x151E6EF0)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E6FA0)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x151E6EB0)

namespace UnityEngine::UIElements::Experimental
{
	inline static constexpr unsigned int PointerOutLinkTagEvent_TypeDefinitionIndex = 48647;

	class PointerOutLinkTagEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::Experimental::PointerOutLinkTagEvent* GetPooled(::UnityEngine::UIElements::IPointerEvent* E69733F733EB6B08, ::System::String* A32E5DEC2102B775)
		{
			return ((::UnityEngine::UIElements::Experimental::PointerOutLinkTagEvent*(*)(::UnityEngine::UIElements::IPointerEvent*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT_GETPOOLED_OFFSET))(E69733F733EB6B08, A32E5DEC2102B775);
		}

		::System::Void LocalInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT_LOCALINIT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_POINTEROUTLINKTAGEVENT_INIT_OFFSET))(this);
		}
	};
}
