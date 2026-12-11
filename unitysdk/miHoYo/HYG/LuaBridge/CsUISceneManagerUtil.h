#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_CHANGECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xC1FF6A0)
#define MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_ENTERUISCENE_OFFSET UNITYSDK_OFFSET(0xC1FF820)
#define MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_EXITUISCENE_OFFSET UNITYSDK_OFFSET(0xC1FF540)
#define MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xC1FF3F0)
#define MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_SETUPMODELORBITVIEWER_OFFSET UNITYSDK_OFFSET(0xC1FF9A0)
#define MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC1FF810)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsUISceneManagerUtil_TypeDefinitionIndex = 11971;

	class CsUISceneManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void ExitUIScene()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_EXITUISCENE_OFFSET))();
		}

		static ::System::Void ChangeCameraState(::System::String* E87A02FD3DDE8D48)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_CHANGECAMERASTATE_OFFSET))(E87A02FD3DDE8D48);
		}

		static ::System::Boolean EnterUIScene(::UnityEngine::GameObject* BFF8825460472413, ::System::String* AF74A9B81741A545)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_ENTERUISCENE_OFFSET))(BFF8825460472413, AF74A9B81741A545);
		}

		static ::System::Void SetupModelOrbitViewer(::UnityEngine::GameObject* A73E239376206370, ::UnityEngine::RectTransform* E06BE1C1951878ED, ::System::Single F5649EEA255E5C69, ::System::Single A321B8B54D547B62, ::System::Single EFC00790CFA158F8)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSUISCENEMANAGERUTIL_SETUPMODELORBITVIEWER_OFFSET))(A73E239376206370, E06BE1C1951878ED, F5649EEA255E5C69, A321B8B54D547B62, EFC00790CFA158F8);
		}
	};
}
