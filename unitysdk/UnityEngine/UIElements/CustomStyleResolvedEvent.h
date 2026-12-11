#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements { class ICustomStyle; }

#define UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT_GET_CUSTOMSTYLE_OFFSET UNITYSDK_OFFSET(0x151CC1E0)
#define UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x151CC2A0)
#define UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x151CC360)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int CustomStyleResolvedEvent_TypeDefinitionIndex = 48583;

	class CustomStyleResolvedEvent
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::ICustomStyle* get_customStyle()
		{
			return ((::UnityEngine::UIElements::ICustomStyle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CUSTOMSTYLERESOLVEDEVENT_GET_CUSTOMSTYLE_OFFSET))(this);
		}
	};
}
