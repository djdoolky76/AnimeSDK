#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine::LowLevel { class PlayerLoopSystem_UpdateFunction; }

#define UNITYENGINE_LOWLEVEL_PLAYERLOOPSYSTEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15083170)

namespace UnityEngine::LowLevel
{
	inline static constexpr unsigned int PlayerLoopSystem_TypeDefinitionIndex = 52631;

	struct alignas(8) PlayerLoopSystem
	{
		::System::Type* type; // 0x10
		::Il2CppArray<::UnityEngine::LowLevel::PlayerLoopSystem>* subSystemList; // 0x18
		::UnityEngine::LowLevel::PlayerLoopSystem_UpdateFunction* updateDelegate; // 0x20
		::System::IntPtr updateFunction; // 0x28
		::System::IntPtr loopConditionFunction; // 0x30

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_LOWLEVEL_PLAYERLOOPSYSTEM_TOSTRING_OFFSET))(this);
		}
	};
}
