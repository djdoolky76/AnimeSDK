#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Rendering { class DebugManager; }
namespace UnityEngine::Rendering { class DebugUI_Widget; }

#define UNITYENGINE_RENDERING_DEBUGMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C780C0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C780E0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER___C__TOGGLEPERSISTENT_B__60_0_OFFSET UNITYSDK_OFFSET(0x14C78110)
#define UNITYENGINE_RENDERING_DEBUGMANAGER___C___CCTOR_B__94_0_OFFSET UNITYSDK_OFFSET(0x14C78140)
#define UNITYENGINE_RENDERING_DEBUGMANAGER___C___CTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x14C780F0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER___C___CTOR_B__49_1_OFFSET UNITYSDK_OFFSET(0x14C78100)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugManager___c_TypeDefinitionIndex = 54120;

	class DebugManager___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Boolean>** StaticGet___9__49_0()
		{
			return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DebugManager___c_TypeDefinitionIndex)->GetStaticField(0x28448, 2);
		}
		static ::System::Action** StaticGet___9__49_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DebugManager___c_TypeDefinitionIndex)->GetStaticField(0x28450, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__60_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DebugManager___c_TypeDefinitionIndex)->GetStaticField(0x28458, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DebugManager___c_TypeDefinitionIndex)->GetStaticField(0x28460, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__49_0(::System::Boolean F45D1794575C9AE0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER___C___CTOR_B__49_0_OFFSET))(this, F45D1794575C9AE0);
		}

		::System::Void __ctor_b__49_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER___C___CTOR_B__49_1_OFFSET))(this);
		}

		::System::Int32 _TogglePersistent_b__60_0(::UnityEngine::Rendering::DebugUI_Widget* FA30CB9475971A48)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::DebugUI_Widget*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER___C__TOGGLEPERSISTENT_B__60_0_OFFSET))(this, FA30CB9475971A48);
		}

		::UnityEngine::Rendering::DebugManager* __cctor_b__94_0()
		{
			return ((::UnityEngine::Rendering::DebugManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGMANAGER___C___CCTOR_B__94_0_OFFSET))(this);
		}
	};
}
