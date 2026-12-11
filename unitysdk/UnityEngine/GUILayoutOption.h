#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/GUILayoutOption_Type.h"

#define UNITYENGINE_GUILAYOUTOPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x150C0150)

namespace UnityEngine
{
	inline static constexpr unsigned int GUILayoutOption_TypeDefinitionIndex = 59751;

	class GUILayoutOption : public ::System::Object
	{
	public:
		::UnityEngine::GUILayoutOption_Type type; // 0x10
		::System::Byte _padding0[0x4];
		::System::Object* value; // 0x18

		::System::Void _ctor(::UnityEngine::GUILayoutOption_Type F001312809ED3B48, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GUILayoutOption_Type, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_GUILAYOUTOPTION__CTOR_OFFSET))(this, F001312809ED3B48, E195662459BB85EA);
		}
	};
}
