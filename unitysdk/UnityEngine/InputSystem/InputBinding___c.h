#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_INPUTSYSTEM_INPUTBINDING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C3CA70)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C3CAB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDING___C__MASKBYGROUPS_B__45_0_OFFSET UNITYSDK_OFFSET(0x14C3CAC0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputBinding___c_TypeDefinitionIndex = 51825;

	class InputBinding___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InputBinding___c_TypeDefinitionIndex)->GetStaticField(0x28070, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__45_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(InputBinding___c_TypeDefinitionIndex)->GetStaticField(0x28078, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDING___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _MaskByGroups_b__45_0(::System::String* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDING___C__MASKBYGROUPS_B__45_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
