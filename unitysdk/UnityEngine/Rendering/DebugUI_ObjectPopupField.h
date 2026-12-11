#pragma once
#include "unitysdk/unitysdk.h"

namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_RENDERING_DEBUGUI_OBJECTPOPUPFIELD_GET_GETOBJECTS_OFFSET UNITYSDK_OFFSET(0x14D112B0)
#define UNITYENGINE_RENDERING_DEBUGUI_OBJECTPOPUPFIELD_SET_GETOBJECTS_OFFSET UNITYSDK_OFFSET(0x14D112C0)
#define UNITYENGINE_RENDERING_DEBUGUI_OBJECTPOPUPFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D112D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_ObjectPopupField_TypeDefinitionIndex = 54600;

	class DebugUI_ObjectPopupField
	{
	public:
		::System::Func_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>*>* _getObjects_k__BackingField; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_OBJECTPOPUPFIELD__CTOR_OFFSET))(this);
		}

		::System::Func_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>*>* get_getObjects()
		{
			return ((::System::Func_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_OBJECTPOPUPFIELD_GET_GETOBJECTS_OFFSET))(this);
		}

		::System::Void set_getObjects(::System::Func_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Collections::Generic::IEnumerable_1<::UnityEngine::Object*>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUI_OBJECTPOPUPFIELD_SET_GETOBJECTS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
