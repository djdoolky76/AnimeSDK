#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/Cursor.h"

#define UNITYENGINE_UIELEMENTS_CURSORMANAGER_GET_ISCURSOROVERRIDEN_OFFSET UNITYSDK_OFFSET(0x152D8200)
#define UNITYENGINE_UIELEMENTS_CURSORMANAGER_RESETCURSOR_OFFSET UNITYSDK_OFFSET(0x152D81B0)
#define UNITYENGINE_UIELEMENTS_CURSORMANAGER_SETCURSOR_OFFSET UNITYSDK_OFFSET(0x152D8210)
#define UNITYENGINE_UIELEMENTS_CURSORMANAGER_SET_ISCURSOROVERRIDEN_OFFSET UNITYSDK_OFFSET(0x152D81F0)
#define UNITYENGINE_UIELEMENTS_CURSORMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x152D81A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int CursorManager_TypeDefinitionIndex = 49274;

	class CursorManager : public ::System::Object
	{
	public:
		::System::Boolean _isCursorOverriden_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSORMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void ResetCursor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSORMANAGER_RESETCURSOR_OFFSET))(this);
		}

		::System::Void set_isCursorOverriden(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSORMANAGER_SET_ISCURSOROVERRIDEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isCursorOverriden()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSORMANAGER_GET_ISCURSOROVERRIDEN_OFFSET))(this);
		}

		::System::Void SetCursor(::UnityEngine::UIElements::Cursor ECBFB865CE617140)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Cursor))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CURSORMANAGER_SETCURSOR_OFFSET))(this, ECBFB865CE617140);
		}
	};
}
