#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/NameAndParameters.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionState_UnmanagedMemory.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/NamedValue.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/ReadOnlyArray_1.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::InputSystem { class IInputInteraction; }
namespace UnityEngine::InputSystem { class InputActionMap; }
namespace UnityEngine::InputSystem { class InputActionState; }
namespace UnityEngine::InputSystem { class InputBindingComposite; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem { class InputProcessor; }

#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_ADDACTIONMAP_OFFSET UNITYSDK_OFFSET(0x14BEA2B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_APPLYPARAMETERS_OFFSET UNITYSDK_OFFSET(0x14BE9D30)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_ASSIGNCOMPOSITEPARTINDEX_OFFSET UNITYSDK_OFFSET(0x14BE9830)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14BE9A70)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_GET_TOTALACTIONCOUNT_OFFSET UNITYSDK_OFFSET(0x14BE9AD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_GET_TOTALBINDINGCOUNT_OFFSET UNITYSDK_OFFSET(0x14BEA290)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_GET_TOTALCONTROLCOUNT_OFFSET UNITYSDK_OFFSET(0x14BE9A60)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_GET_TOTALMAPCOUNT_OFFSET UNITYSDK_OFFSET(0x14BEA2A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_INSTANTIATEBINDINGCOMPOSITE_OFFSET UNITYSDK_OFFSET(0x14BE9AE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_STARTWITHPREVIOUSRESOLVE_OFFSET UNITYSDK_OFFSET(0x14BEE620)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputBindingResolver_TypeDefinitionIndex = 51595;

	struct alignas(8) InputBindingResolver
	{
		::System::Int32 totalProcessorCount; // 0x10
		::System::Int32 totalCompositeCount; // 0x14
		::System::Int32 totalInteractionCount; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::InputSystem::InputActionMap*>* maps; // 0x20
		::Il2CppArray<::UnityEngine::InputSystem::InputControl*>* controls; // 0x28
		::UnityEngine::InputSystem::InputActionState_UnmanagedMemory memory; // 0x30
		::Il2CppArray<::UnityEngine::InputSystem::IInputInteraction*>* interactions; // 0xB0
		::Il2CppArray<::UnityEngine::InputSystem::InputProcessor*>* processors; // 0xB8
		::Il2CppArray<::UnityEngine::InputSystem::InputBindingComposite*>* composites; // 0xC0
		::System::Nullable_1<::UnityEngine::InputSystem::InputBinding> bindingMask; // 0xC8
		::System::Byte _padding1[0x58];
		::System::Boolean m_IsControlOnlyResolve; // 0x128
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Utilities::NameAndParameters>* m_Parameters; // 0x130

		static ::System::Int32 AssignCompositePartIndex(::System::Object* F58B2E1B4DA863F0, ::System::String* E72BDBB74FF9E4A2, ::System::Int32& FECCC65AB8F8FDC8)
		{
			return ((::System::Int32(*)(::System::Object*, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_ASSIGNCOMPOSITEPARTINDEX_OFFSET))(F58B2E1B4DA863F0, E72BDBB74FF9E4A2, FECCC65AB8F8FDC8);
		}

		::System::Int32 get_totalControlCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_GET_TOTALCONTROLCOUNT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_DISPOSE_OFFSET))(this);
		}

		::System::Int32 get_totalActionCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_GET_TOTALACTIONCOUNT_OFFSET))(this);
		}

		static ::UnityEngine::InputSystem::InputBindingComposite* InstantiateBindingComposite(::UnityEngine::InputSystem::InputBinding& F50ADAA8F2C8B162, ::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D)
		{
			return ((::UnityEngine::InputSystem::InputBindingComposite*(*)(::UnityEngine::InputSystem::InputBinding&, ::UnityEngine::InputSystem::InputActionMap*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_INSTANTIATEBINDINGCOMPOSITE_OFFSET))(F50ADAA8F2C8B162, B55B4CBC6BBC2C3D);
		}

		::System::Int32 get_totalBindingCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_GET_TOTALBINDINGCOUNT_OFFSET))(this);
		}

		::System::Int32 get_totalMapCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_GET_TOTALMAPCOUNT_OFFSET))(this);
		}

		::System::Void AddActionMap(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputActionMap*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_ADDACTIONMAP_OFFSET))(this, B55B4CBC6BBC2C3D);
		}

		static ::System::Void ApplyParameters(::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Utilities::NamedValue> ADEAA7EFA6EC9F9F, ::System::Object* F8485DE5DDA91C0A, ::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::UnityEngine::InputSystem::InputBinding& F50ADAA8F2C8B162, ::System::String* E3D3689AD7A52339, ::System::String* B495E01EF2092622)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::Utilities::NamedValue>, ::System::Object*, ::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputBinding&, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_APPLYPARAMETERS_OFFSET))(ADEAA7EFA6EC9F9F, F8485DE5DDA91C0A, B55B4CBC6BBC2C3D, F50ADAA8F2C8B162, E3D3689AD7A52339, B495E01EF2092622);
		}

		::System::Void StartWithPreviousResolve(::UnityEngine::InputSystem::InputActionState* E4A1E691C4AF0F81, ::System::Boolean A88C09A29E791E70)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputActionState*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGRESOLVER_STARTWITHPREVIOUSRESOLVE_OFFSET))(this, E4A1E691C4AF0F81, A88C09A29E791E70);
		}
	};
}
