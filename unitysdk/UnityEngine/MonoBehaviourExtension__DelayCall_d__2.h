#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xAFB35B0)
#define UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xAFB3640)
#define UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xAFB3680)
#define UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xAFB3650)
#define UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xAFB35A0)
#define UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB33A0)

namespace UnityEngine
{
	inline static constexpr unsigned int MonoBehaviourExtension__DelayCall_d__2_TypeDefinitionIndex = 5731;

	class MonoBehaviourExtension__DelayCall_d__2 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::System::Action* method; // 0x18
		::System::Nullable_1<::System::Single> seconds; // 0x20
		::System::Int32 __1__state; // 0x28

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION__DELAYCALL_D__2_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
