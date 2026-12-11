#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputUpdateType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputUpdate_UpdateStepCount.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputUpdate_SerializedState.h"

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_GETUPDATETYPEFORPLAYER_OFFSET UNITYSDK_OFFSET(0x14C256F0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_ISPLAYERUPDATE_OFFSET UNITYSDK_OFFSET(0x14C283C0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_ONBEFOREUPDATE_OFFSET UNITYSDK_OFFSET(0x14C25C60)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x14C28380)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_RESTORE_OFFSET UNITYSDK_OFFSET(0x14C23AA0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_SAVE_OFFSET UNITYSDK_OFFSET(0x14C34BA0)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int InputUpdate_TypeDefinitionIndex = 51763;

	class InputUpdate : public ::System::Object
	{
	public:
		static ::UnityEngine::InputSystem::LowLevel::InputUpdateType* StaticGet_s_LatestUpdateType()
		{
			return (::UnityEngine::InputSystem::LowLevel::InputUpdateType*)Il2CppClass::FromTypeDefinitionIndex(InputUpdate_TypeDefinitionIndex)->GetStaticField(0xA8D8, 1);
		}
		static ::System::UInt32* StaticGet_s_UpdateStepCount()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(InputUpdate_TypeDefinitionIndex)->GetStaticField(0xA8DC, 1);
		}
		static ::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount* StaticGet_s_PlayerUpdateStepCount()
		{
			return (::UnityEngine::InputSystem::LowLevel::InputUpdate_UpdateStepCount*)Il2CppClass::FromTypeDefinitionIndex(InputUpdate_TypeDefinitionIndex)->GetStaticField(0xA8E0, 1);
		}

		static ::System::Boolean IsPlayerUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_ISPLAYERUPDATE_OFFSET))(EF51B54C6CA8213B);
		}

		static ::System::Void Restore(::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_RESTORE_OFFSET))(E4A1E691C4AF0F81);
		}

		static ::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState Save()
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputUpdate_SerializedState(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_SAVE_OFFSET))();
		}

		static ::UnityEngine::InputSystem::LowLevel::InputUpdateType GetUpdateTypeForPlayer(::UnityEngine::InputSystem::LowLevel::InputUpdateType FA69CB9DC0515936)
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputUpdateType(*)(::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_GETUPDATETYPEFORPLAYER_OFFSET))(FA69CB9DC0515936);
		}

		static ::System::Void OnUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType F001312809ED3B48)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_ONUPDATE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void OnBeforeUpdate(::UnityEngine::InputSystem::LowLevel::InputUpdateType F001312809ED3B48)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTUPDATE_ONBEFOREUPDATE_OFFSET))(F001312809ED3B48);
		}
	};
}
