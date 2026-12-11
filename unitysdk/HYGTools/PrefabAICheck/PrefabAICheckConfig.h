#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }

#define HYGTOOLS_PREFABAICHECK_PREFABAICHECKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x984B600)

namespace HYGTools::PrefabAICheck
{
	inline static constexpr unsigned int PrefabAICheckConfig_TypeDefinitionIndex = 21825;

	class PrefabAICheckConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* apiEndpoint; // 0x18
		::System::String* model; // 0x20
		::System::Single temperature; // 0x28
		::System::Int32 maxTokens; // 0x2C
		::System::Int32 timeoutSeconds; // 0x30
		::System::Int32 maxHierarchyChars; // 0x34
		::System::Int32 maxLuaCodeChars; // 0x38
		::System::Int32 maxDiffChars; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_PREFABAICHECK_PREFABAICHECKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
