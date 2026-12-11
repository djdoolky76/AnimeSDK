#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"
#include "unitysdk/UnityEngine/HumanDescription.h"

#define UNITYENGINE_AVATAR_GET_HUMANDESCRIPTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x15020780)
#define UNITYENGINE_AVATAR_GET_HUMANDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x150207C0)
#define UNITYENGINE_AVATAR_GET_ISHUMAN_OFFSET UNITYSDK_OFFSET(0x15020790)
#define UNITYENGINE_AVATAR_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x15020770)
#define UNITYENGINE_AVATAR__CTOR_OFFSET UNITYSDK_OFFSET(0x150207A0)

namespace UnityEngine
{
	inline static constexpr unsigned int Avatar_TypeDefinitionIndex = 59918;

	class Avatar : public ::UnityEngine::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AVATAR__CTOR_OFFSET))(this);
		}

		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AVATAR_GET_ISVALID_OFFSET))(this);
		}

		::System::Void get_humanDescription_Injected(::UnityEngine::HumanDescription& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::HumanDescription&))((::PBYTE)hIl2Cpp + UNITYENGINE_AVATAR_GET_HUMANDESCRIPTION_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Boolean get_isHuman()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AVATAR_GET_ISHUMAN_OFFSET))(this);
		}

		::UnityEngine::HumanDescription get_humanDescription()
		{
			return ((::UnityEngine::HumanDescription(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AVATAR_GET_HUMANDESCRIPTION_OFFSET))(this);
		}
	};
}
