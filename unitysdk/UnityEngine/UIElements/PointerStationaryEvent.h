#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x152293A0)
#define UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x152291E0)
#define UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152292E0)
#define UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x152291A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerStationaryEvent_TypeDefinitionIndex = 48874;

	class PointerStationaryEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT__CCTOR_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT_INIT_OFFSET))(this);
		}

		::System::Void LocalInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERSTATIONARYEVENT_LOCALINIT_OFFSET))(this);
		}
	};
}
