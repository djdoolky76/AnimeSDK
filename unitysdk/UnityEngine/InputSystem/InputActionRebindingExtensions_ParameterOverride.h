#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/PrimitiveValue.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine::InputSystem { class InputActionMap; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE_FIND_1_OFFSET UNITYSDK_OFFSET(0x14C51900)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE_FIND_OFFSET UNITYSDK_OFFSET(0x14C4ACC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x14C51350)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE_PICKMORESPECIFICONE_OFFSET UNITYSDK_OFFSET(0x14C51BF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C518C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4D2C0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionRebindingExtensions_ParameterOverride_TypeDefinitionIndex = 51889;

	struct alignas(8) InputActionRebindingExtensions_ParameterOverride
	{
		::System::String* objectRegistrationName; // 0x10
		::System::String* parameter; // 0x18
		::UnityEngine::InputSystem::InputBinding bindingMask; // 0x20
		::UnityEngine::InputSystem::Utilities::PrimitiveValue value; // 0x78

		::System::Void _ctor(::System::String* FCBF7C20B6338A31, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E, ::UnityEngine::InputSystem::Utilities::PrimitiveValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::InputSystem::InputBinding, ::UnityEngine::InputSystem::Utilities::PrimitiveValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE__CTOR_OFFSET))(this, FCBF7C20B6338A31, FB557FC2317B8C1E, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::String* E3D3689AD7A52339, ::System::String* FCBF7C20B6338A31, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E, ::UnityEngine::InputSystem::Utilities::PrimitiveValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::UnityEngine::InputSystem::InputBinding, ::UnityEngine::InputSystem::Utilities::PrimitiveValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE__CTOR_1_OFFSET))(this, E3D3689AD7A52339, FCBF7C20B6338A31, FB557FC2317B8C1E, E195662459BB85EA);
		}

		::System::Type* get_objectType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE_GET_OBJECTTYPE_OFFSET))(this);
		}

		static ::System::Nullable_1<::System::Object*> Find(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::UnityEngine::InputSystem::InputBinding& F50ADAA8F2C8B162, ::System::String* FCBF7C20B6338A31, ::System::String* E3D3689AD7A52339)
		{
			return ((::System::Nullable_1<::System::Object*>(*)(::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputBinding&, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE_FIND_OFFSET))(B55B4CBC6BBC2C3D, F50ADAA8F2C8B162, FCBF7C20B6338A31, E3D3689AD7A52339);
		}

		static ::System::Nullable_1<::System::Object*> Find_1(::Il2CppArray<::System::Object*>* A2E6872D8C9BA9D2, ::System::Int32 A9CC462DF24A90BF, ::UnityEngine::InputSystem::InputBinding& F50ADAA8F2C8B162, ::System::String* FCBF7C20B6338A31, ::System::String* E3D3689AD7A52339)
		{
			return ((::System::Nullable_1<::System::Object*>(*)(::Il2CppArray<::System::Object*>*, ::System::Int32, ::UnityEngine::InputSystem::InputBinding&, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE_FIND_1_OFFSET))(A2E6872D8C9BA9D2, A9CC462DF24A90BF, F50ADAA8F2C8B162, FCBF7C20B6338A31, E3D3689AD7A52339);
		}

		static ::System::Nullable_1<::System::Object*> PickMoreSpecificOne(::System::Nullable_1<::System::Object*> B2F74ABFCB1811C7, ::System::Nullable_1<::System::Object*> A3C50090E3D2FDF8)
		{
			return ((::System::Nullable_1<::System::Object*>(*)(::System::Nullable_1<::System::Object*>, ::System::Nullable_1<::System::Object*>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETEROVERRIDE_PICKMORESPECIFICONE_OFFSET))(B2F74ABFCB1811C7, A3C50090E3D2FDF8);
		}
	};
}
