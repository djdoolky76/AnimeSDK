#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_A33040AD5D138FC1_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA5D2980)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_A33040AD5D138FC1_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA5D29C0)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_A33040AD5D138FC1_INVOKE_OFFSET UNITYSDK_OFFSET(0xA5D2970)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_A33040AD5D138FC1__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D2850)

inline static constexpr unsigned int DraggableElemInScrollRectEventHandler_A33040AD5D138FC1_TypeDefinitionIndex = 2708;

class DraggableElemInScrollRectEventHandler_A33040AD5D138FC1 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_A33040AD5D138FC1__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::UnityEngine::EventSystems::PointerEventData* F3B7A9623B39641C, ::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_A33040AD5D138FC1_INVOKE_OFFSET))(this, F3B7A9623B39641C, ACD87A545B888497);
	}

	::System::IAsyncResult* BeginInvoke(::UnityEngine::EventSystems::PointerEventData* F3B7A9623B39641C, ::UnityEngine::GameObject* ACD87A545B888497, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_A33040AD5D138FC1_BEGININVOKE_OFFSET))(this, F3B7A9623B39641C, ACD87A545B888497, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_A33040AD5D138FC1_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
