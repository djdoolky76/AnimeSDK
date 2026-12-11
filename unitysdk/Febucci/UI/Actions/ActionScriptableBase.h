#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }

#define FEBUCCI_UI_ACTIONS_ACTIONSCRIPTABLEBASE_GET_TAGID_OFFSET UNITYSDK_OFFSET(0xD994A30)
#define FEBUCCI_UI_ACTIONS_ACTIONSCRIPTABLEBASE_SET_TAGID_OFFSET UNITYSDK_OFFSET(0xD994A40)
#define FEBUCCI_UI_ACTIONS_ACTIONSCRIPTABLEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD994A50)

namespace Febucci::UI::Actions
{
	inline static constexpr unsigned int ActionScriptableBase_TypeDefinitionIndex = 60121;

	class ActionScriptableBase : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* tagID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_ACTIONSCRIPTABLEBASE__CTOR_OFFSET))(this);
		}

		::System::String* get_TagID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_ACTIONSCRIPTABLEBASE_GET_TAGID_OFFSET))(this);
		}

		::System::Void set_TagID(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_ACTIONSCRIPTABLEBASE_SET_TAGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
