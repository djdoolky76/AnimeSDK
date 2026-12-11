#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::InputSystem { class InputActionMap; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_WRITEFILEJSON_FROMMAPS_OFFSET UNITYSDK_OFFSET(0x14B95080)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_WRITEFILEJSON_FROMMAP_OFFSET UNITYSDK_OFFSET(0x14B97920)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionMap_WriteFileJson_TypeDefinitionIndex = 51486;

	struct alignas(8) InputActionMap_WriteFileJson
	{
		::Il2CppArray<::System::Object*>* maps; // 0x10

		/*
		static ::UnityEngine::InputSystem::InputActionMap_WriteFileJson FromMap(::UnityEngine::InputSystem::InputActionMap* EF30CD605774051C)
		{
			return ((::UnityEngine::InputSystem::InputActionMap_WriteFileJson(*)(::UnityEngine::InputSystem::InputActionMap*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_WRITEFILEJSON_FROMMAP_OFFSET))(EF30CD605774051C);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::InputActionMap_WriteFileJson FromMaps(::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputActionMap*>* F63F54F987599EBA)
		{
			return ((::UnityEngine::InputSystem::InputActionMap_WriteFileJson(*)(::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputActionMap*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_WRITEFILEJSON_FROMMAPS_OFFSET))(F63F54F987599EBA);
		}
		*/
	};
}
