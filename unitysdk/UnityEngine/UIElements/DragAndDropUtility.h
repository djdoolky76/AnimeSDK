#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UIElements { class IDragAndDrop; }
namespace UnityEngine::UIElements { class IPanel; }

#define UNITYENGINE_UIELEMENTS_DRAGANDDROPUTILITY_GETDRAGANDDROP_OFFSET UNITYSDK_OFFSET(0x1526F320)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DragAndDropUtility_TypeDefinitionIndex = 49128;

	class DragAndDropUtility : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::IDragAndDrop** StaticGet_s_DragAndDropPlayMode()
		{
			return (::UnityEngine::UIElements::IDragAndDrop**)Il2CppClass::FromTypeDefinitionIndex(DragAndDropUtility_TypeDefinitionIndex)->GetStaticField(0x2B2C8, 2);
		}
		static ::UnityEngine::UIElements::IDragAndDrop** StaticGet_s_DragAndDropEditor()
		{
			return (::UnityEngine::UIElements::IDragAndDrop**)Il2CppClass::FromTypeDefinitionIndex(DragAndDropUtility_TypeDefinitionIndex)->GetStaticField(0x2B2D0, 2);
		}
		static ::System::Func_1<::UnityEngine::UIElements::IDragAndDrop*>** StaticGet_s_MakeDragAndDropClientFunc()
		{
			return (::System::Func_1<::UnityEngine::UIElements::IDragAndDrop*>**)Il2CppClass::FromTypeDefinitionIndex(DragAndDropUtility_TypeDefinitionIndex)->GetStaticField(0x2B2D8, 2);
		}

		static ::UnityEngine::UIElements::IDragAndDrop* GetDragAndDrop(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::UIElements::IDragAndDrop*(*)(::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGANDDROPUTILITY_GETDRAGANDDROP_OFFSET))(F67408ECACB668A2);
		}
	};
}
