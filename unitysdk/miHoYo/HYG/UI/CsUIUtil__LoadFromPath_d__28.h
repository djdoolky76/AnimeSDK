#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Networking { class DownloadHandlerTexture; }
namespace UnityEngine::Networking { class UnityWebRequest; }
namespace XLua { class LuaFunction; }

#define MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC3147D0)
#define MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC314C20)
#define MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC314C60)
#define MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC314C30)
#define MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3147C0)
#define MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28__CTOR_OFFSET UNITYSDK_OFFSET(0xC304850)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil__LoadFromPath_d__28_TypeDefinitionIndex = 12260;

	class CsUIUtil__LoadFromPath_d__28 : public ::System::Object
	{
	public:
		::UnityEngine::Networking::DownloadHandlerTexture* _downloadHandler_5__3; // 0x10
		::System::Object* __2__current; // 0x18
		::XLua::LuaFunction* luaFunction; // 0x20
		::System::String* path; // 0x28
		::UnityEngine::Networking::UnityWebRequest* _www_5__2; // 0x30
		::System::Int32 __1__state; // 0x38

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL__LOADFROMPATH_D__28_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
