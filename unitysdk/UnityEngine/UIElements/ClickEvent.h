#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements { class PointerUpEvent; }

#define UNITYENGINE_UIELEMENTS_CLICKEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x152DFBC0)
#define UNITYENGINE_UIELEMENTS_CLICKEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x152DFB20)
#define UNITYENGINE_UIELEMENTS_CLICKEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x152DFA50)
#define UNITYENGINE_UIELEMENTS_CLICKEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152DFA60)
#define UNITYENGINE_UIELEMENTS_CLICKEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x152DFA10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ClickEvent_TypeDefinitionIndex = 49302;

	class ClickEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKEVENT__CCTOR_OFFSET))();
		}

		::System::Void LocalInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKEVENT_LOCALINIT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKEVENT_INIT_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::ClickEvent* GetPooled(::UnityEngine::UIElements::PointerUpEvent* FD95ACBC48F56D2C, ::System::Int32 F471518254140E9B)
		{
			return ((::UnityEngine::UIElements::ClickEvent*(*)(::UnityEngine::UIElements::PointerUpEvent*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKEVENT_GETPOOLED_OFFSET))(FD95ACBC48F56D2C, F471518254140E9B);
		}
	};
}
