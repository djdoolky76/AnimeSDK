#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding_DisplayStringOptions.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/PrimitiveValue.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionRebindingExtensions_ParameterOverride.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::InputSystem { class IInputActionCollection2; }
namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputActionAsset; }
namespace UnityEngine::InputSystem { class InputActionMap; }
namespace UnityEngine::InputSystem { class InputActionRebindingExtensions_DeferBindingResolutionWrapper; }
namespace UnityEngine::InputSystem { class InputActionRebindingExtensions_RebindingOperation; }
namespace UnityEngine::InputSystem { class InputActionState; }
namespace UnityEngine::InputSystem { class InputControl; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_ADDBINDINGOVERRIDEJSONTO_OFFSET UNITYSDK_OFFSET(0x14C4DCE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDESONMATCHINGCONTROLS_1_OFFSET UNITYSDK_OFFSET(0x14C4EED0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDESONMATCHINGCONTROLS_OFFSET UNITYSDK_OFFSET(0x14C4EDD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDES_OFFSET UNITYSDK_OFFSET(0x14C4FF30)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_1_OFFSET UNITYSDK_OFFSET(0x14C4F030)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_2_OFFSET UNITYSDK_OFFSET(0x14C4E390)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_3_OFFSET UNITYSDK_OFFSET(0x14C4FA80)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_4_OFFSET UNITYSDK_OFFSET(0x14C50EB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_5_OFFSET UNITYSDK_OFFSET(0x14C50F30)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14C4CAA0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_2_OFFSET UNITYSDK_OFFSET(0x14C4B5F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_3_OFFSET UNITYSDK_OFFSET(0x14C4B850)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_6_OFFSET UNITYSDK_OFFSET(0x14C4F170)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_7_OFFSET UNITYSDK_OFFSET(0x14C507C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x14C4A7B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_DEFERBINDINGRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14C4B230)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGDISPLAYSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C4D3D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGDISPLAYSTRING_2_OFFSET UNITYSDK_OFFSET(0x14C4D610)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGDISPLAYSTRING_3_OFFSET UNITYSDK_OFFSET(0x14C4D250)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGDISPLAYSTRING_OFFSET UNITYSDK_OFFSET(0x14C4CCC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGFORCONTROL_OFFSET UNITYSDK_OFFSET(0x14C4EC90)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGINDEXFORCONTROL_OFFSET UNITYSDK_OFFSET(0x14C4B290)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGINDEX_1_OFFSET UNITYSDK_OFFSET(0x14C4EB90)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGINDEX_2_OFFSET UNITYSDK_OFFSET(0x14C50550)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGINDEX_OFFSET UNITYSDK_OFFSET(0x14C4C9B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETPARAMETERVALUE_1_OFFSET UNITYSDK_OFFSET(0x14C4FB20)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETPARAMETERVALUE_2_OFFSET UNITYSDK_OFFSET(0x14C4FD80)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETPARAMETERVALUE_3_OFFSET UNITYSDK_OFFSET(0x14C50310)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_LOADBINDINGOVERRIDESFROMJSONINTERNAL_OFFSET UNITYSDK_OFFSET(0x14C4F6D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_LOADBINDINGOVERRIDESFROMJSON_1_OFFSET UNITYSDK_OFFSET(0x14C505D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_LOADBINDINGOVERRIDESFROMJSON_OFFSET UNITYSDK_OFFSET(0x14C4F4D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PERFORMINTERACTIVEREBINDING_OFFSET UNITYSDK_OFFSET(0x14C4BA80)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEALLBINDINGOVERRIDES_1_OFFSET UNITYSDK_OFFSET(0x14C4E530)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEALLBINDINGOVERRIDES_OFFSET UNITYSDK_OFFSET(0x14C4B450)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEBINDINGOVERRIDES_OFFSET UNITYSDK_OFFSET(0x14C4DEC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEBINDINGOVERRIDE_1_OFFSET UNITYSDK_OFFSET(0x14C4F450)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEBINDINGOVERRIDE_2_OFFSET UNITYSDK_OFFSET(0x14C4F9D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEBINDINGOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14C4E2F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_SAVEBINDINGOVERRIDESASJSON_1_OFFSET UNITYSDK_OFFSET(0x14C509E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_SAVEBINDINGOVERRIDESASJSON_OFFSET UNITYSDK_OFFSET(0x14C4D840)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionRebindingExtensions_TypeDefinitionIndex = 51895;

	class InputActionRebindingExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::InputSystem::InputActionRebindingExtensions_DeferBindingResolutionWrapper** StaticGet_s_DeferBindingResolutionWrapper()
		{
			return (::UnityEngine::InputSystem::InputActionRebindingExtensions_DeferBindingResolutionWrapper**)Il2CppClass::FromTypeDefinitionIndex(InputActionRebindingExtensions_TypeDefinitionIndex)->GetStaticField(0x281B0, 2);
		}

		static ::System::Void ApplyParameterOverride(::UnityEngine::InputSystem::InputActionState* E4A1E691C4AF0F81, ::System::Int32 A5D1BDC4A4D68A60, ::Il2CppArray<::System::Object*>*& A01C1FCEB1BA21E3, ::System::Int32& EFD963D354676252, ::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride AB03BA82363CA35D)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionState*, ::System::Int32, ::Il2CppArray<::System::Object*>*&, ::System::Int32&, ::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_OFFSET))(E4A1E691C4AF0F81, A5D1BDC4A4D68A60, A01C1FCEB1BA21E3, EFD963D354676252, AB03BA82363CA35D);
		}

		static ::UnityEngine::InputSystem::InputActionRebindingExtensions_DeferBindingResolutionWrapper* DeferBindingResolution()
		{
			return ((::UnityEngine::InputSystem::InputActionRebindingExtensions_DeferBindingResolutionWrapper*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_DEFERBINDINGRESOLUTION_OFFSET))();
		}

		static ::System::Int32 GetBindingIndexForControl(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGINDEXFORCONTROL_OFFSET))(B68FE63E3C4511BA, AAB35B8CEE927536);
		}

		static ::System::Void RemoveAllBindingOverrides(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEALLBINDINGOVERRIDES_OFFSET))(B68FE63E3C4511BA);
		}

		static ::System::Void ApplyParameterOverride_2(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::Utilities::PrimitiveValue E195662459BB85EA, ::System::Int32 AD9BFEFE52E05644)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::UnityEngine::InputSystem::Utilities::PrimitiveValue, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_2_OFFSET))(B68FE63E3C4511BA, E72BDBB74FF9E4A2, E195662459BB85EA, AD9BFEFE52E05644);
		}

		static ::UnityEngine::InputSystem::InputActionRebindingExtensions_RebindingOperation* PerformInteractiveRebinding(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Int32 AD9BFEFE52E05644)
		{
			return ((::UnityEngine::InputSystem::InputActionRebindingExtensions_RebindingOperation*(*)(::UnityEngine::InputSystem::InputAction*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PERFORMINTERACTIVEREBINDING_OFFSET))(B68FE63E3C4511BA, AD9BFEFE52E05644);
		}

		static ::System::Int32 GetBindingIndex(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGINDEX_OFFSET))(B55B4CBC6BBC2C3D, FB557FC2317B8C1E);
		}

		static ::System::Void ApplyBindingOverride(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::System::Int32 AD9BFEFE52E05644, ::UnityEngine::InputSystem::InputBinding B44B19B61829FE0B)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::Int32, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_OFFSET))(B55B4CBC6BBC2C3D, AD9BFEFE52E05644, B44B19B61829FE0B);
		}

		static ::System::String* GetBindingDisplayString(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Int32 AD9BFEFE52E05644, ::System::String*& F6AC26045F0D3728, ::System::String*& B4138DE77BDC2F1E, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions ACC27FDF5E202582)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputAction*, ::System::Int32, ::System::String*&, ::System::String*&, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGDISPLAYSTRING_OFFSET))(B68FE63E3C4511BA, AD9BFEFE52E05644, F6AC26045F0D3728, B4138DE77BDC2F1E, ACC27FDF5E202582);
		}

		static ::System::Void ApplyParameterOverride_3(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::Utilities::PrimitiveValue E195662459BB85EA, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::UnityEngine::InputSystem::Utilities::PrimitiveValue, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_3_OFFSET))(B68FE63E3C4511BA, E72BDBB74FF9E4A2, E195662459BB85EA, FB557FC2317B8C1E);
		}

		static ::System::String* GetBindingDisplayString_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions ACC27FDF5E202582, ::System::String* F702B42BF3078ADF)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGDISPLAYSTRING_1_OFFSET))(B68FE63E3C4511BA, ACC27FDF5E202582, F702B42BF3078ADF);
		}

		static ::System::String* SaveBindingOverridesAsJson(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_SAVEBINDINGOVERRIDESASJSON_OFFSET))(B68FE63E3C4511BA);
		}

		static ::System::Void RemoveBindingOverrides(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputBinding>* A2E6872D8C9BA9D2)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputBinding>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEBINDINGOVERRIDES_OFFSET))(B55B4CBC6BBC2C3D, A2E6872D8C9BA9D2);
		}

		static ::System::Void RemoveBindingOverride(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEBINDINGOVERRIDE_OFFSET))(B55B4CBC6BBC2C3D, FB557FC2317B8C1E);
		}

		static ::System::Void RemoveAllBindingOverrides_1(::UnityEngine::InputSystem::IInputActionCollection2* B05A85882D237674)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::IInputActionCollection2*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEALLBINDINGOVERRIDES_1_OFFSET))(B05A85882D237674);
		}

		static ::System::Int32 GetBindingIndex_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGINDEX_1_OFFSET))(B68FE63E3C4511BA, FB557FC2317B8C1E);
		}

		static ::System::Nullable_1<::UnityEngine::InputSystem::InputBinding> GetBindingForControl(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Nullable_1<::UnityEngine::InputSystem::InputBinding>(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGFORCONTROL_OFFSET))(B68FE63E3C4511BA, AAB35B8CEE927536);
		}

		static ::System::Int32 ApplyBindingOverridesOnMatchingControls(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDESONMATCHINGCONTROLS_OFFSET))(B55B4CBC6BBC2C3D, AAB35B8CEE927536);
		}

		static ::System::Void ApplyBindingOverride_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputBinding B44B19B61829FE0B)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_1_OFFSET))(B68FE63E3C4511BA, B44B19B61829FE0B);
		}

		static ::System::Void ApplyParameterOverride_6(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::Utilities::PrimitiveValue E195662459BB85EA, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionAsset*, ::System::String*, ::UnityEngine::InputSystem::Utilities::PrimitiveValue, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_6_OFFSET))(F01894C7D94557FD, E72BDBB74FF9E4A2, E195662459BB85EA, FB557FC2317B8C1E);
		}

		static ::System::Void RemoveBindingOverride_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEBINDINGOVERRIDE_1_OFFSET))(B68FE63E3C4511BA, FB557FC2317B8C1E);
		}

		static ::System::Void LoadBindingOverridesFromJson(::UnityEngine::InputSystem::IInputActionCollection2* B05A85882D237674, ::System::String* A218E90267692F4A, ::System::Boolean B3238A8F9237F69C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::IInputActionCollection2*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_LOADBINDINGOVERRIDESFROMJSON_OFFSET))(B05A85882D237674, A218E90267692F4A, B3238A8F9237F69C);
		}

		static ::System::Void RemoveBindingOverride_2(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Int32 AD9BFEFE52E05644)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REMOVEBINDINGOVERRIDE_2_OFFSET))(B68FE63E3C4511BA, AD9BFEFE52E05644);
		}

		static ::System::Nullable_1<::UnityEngine::InputSystem::Utilities::PrimitiveValue> GetParameterValue_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* E72BDBB74FF9E4A2, ::System::Int32 AD9BFEFE52E05644)
		{
			return ((::System::Nullable_1<::UnityEngine::InputSystem::Utilities::PrimitiveValue>(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETPARAMETERVALUE_1_OFFSET))(B68FE63E3C4511BA, E72BDBB74FF9E4A2, AD9BFEFE52E05644);
		}

		static ::System::Int32 ApplyBindingOverride_2(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::UnityEngine::InputSystem::InputBinding B44B19B61829FE0B)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_2_OFFSET))(B55B4CBC6BBC2C3D, B44B19B61829FE0B);
		}

		static ::System::Void ApplyBindingOverrides(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputBinding>* A2E6872D8C9BA9D2)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputBinding>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDES_OFFSET))(B55B4CBC6BBC2C3D, A2E6872D8C9BA9D2);
		}

		static ::System::Nullable_1<::UnityEngine::InputSystem::Utilities::PrimitiveValue> GetParameterValue_2(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E)
		{
			return ((::System::Nullable_1<::UnityEngine::InputSystem::Utilities::PrimitiveValue>(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETPARAMETERVALUE_2_OFFSET))(B68FE63E3C4511BA, E72BDBB74FF9E4A2, FB557FC2317B8C1E);
		}

		static ::System::String* GetBindingDisplayString_2(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions ACC27FDF5E202582)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputBinding, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGDISPLAYSTRING_2_OFFSET))(B68FE63E3C4511BA, FB557FC2317B8C1E, ACC27FDF5E202582);
		}

		static ::System::Void ApplyBindingOverride_3(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Int32 AD9BFEFE52E05644, ::UnityEngine::InputSystem::InputBinding B44B19B61829FE0B)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::System::Int32, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_3_OFFSET))(B68FE63E3C4511BA, AD9BFEFE52E05644, B44B19B61829FE0B);
		}

		static ::System::Void LoadBindingOverridesFromJsonInternal(::UnityEngine::InputSystem::IInputActionCollection2* B05A85882D237674, ::System::String* A218E90267692F4A)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::IInputActionCollection2*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_LOADBINDINGOVERRIDESFROMJSONINTERNAL_OFFSET))(B05A85882D237674, A218E90267692F4A);
		}

		static ::System::Nullable_1<::UnityEngine::InputSystem::Utilities::PrimitiveValue> GetParameterValue_3(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride AB03BA82363CA35D)
		{
			return ((::System::Nullable_1<::UnityEngine::InputSystem::Utilities::PrimitiveValue>(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETPARAMETERVALUE_3_OFFSET))(B68FE63E3C4511BA, AB03BA82363CA35D);
		}

		static ::System::Void AddBindingOverrideJsonTo(::UnityEngine::InputSystem::IInputActionCollection2* B05A85882D237674, ::UnityEngine::InputSystem::InputBinding F50ADAA8F2C8B162, ::System::Collections::Generic::List_1<::System::Object*>* E35136D3F9C59332, ::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::IInputActionCollection2*, ::UnityEngine::InputSystem::InputBinding, ::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::InputSystem::InputAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_ADDBINDINGOVERRIDEJSONTO_OFFSET))(B05A85882D237674, F50ADAA8F2C8B162, E35136D3F9C59332, B68FE63E3C4511BA);
		}

		static ::System::Int32 GetBindingIndex_2(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* F702B42BF3078ADF, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGINDEX_2_OFFSET))(B68FE63E3C4511BA, F702B42BF3078ADF, F3750C4E81B54C2E);
		}

		static ::System::Void LoadBindingOverridesFromJson_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* A218E90267692F4A, ::System::Boolean B3238A8F9237F69C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_LOADBINDINGOVERRIDESFROMJSON_1_OFFSET))(B68FE63E3C4511BA, A218E90267692F4A, B3238A8F9237F69C);
		}

		static ::System::Void ApplyParameterOverride_7(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::Utilities::PrimitiveValue E195662459BB85EA, ::UnityEngine::InputSystem::InputBinding FB557FC2317B8C1E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::String*, ::UnityEngine::InputSystem::Utilities::PrimitiveValue, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYPARAMETEROVERRIDE_7_OFFSET))(B55B4CBC6BBC2C3D, E72BDBB74FF9E4A2, E195662459BB85EA, FB557FC2317B8C1E);
		}

		static ::System::String* SaveBindingOverridesAsJson_1(::UnityEngine::InputSystem::IInputActionCollection2* B05A85882D237674)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::IInputActionCollection2*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_SAVEBINDINGOVERRIDESASJSON_1_OFFSET))(B05A85882D237674);
		}

		static ::System::Void ApplyBindingOverride_4(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* F2EF87F79D1E1A32, ::System::String* F702B42BF3078ADF, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_4_OFFSET))(B68FE63E3C4511BA, F2EF87F79D1E1A32, F702B42BF3078ADF, F3750C4E81B54C2E);
		}

		static ::System::Void ApplyBindingOverride_5(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Int32 AD9BFEFE52E05644, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDE_5_OFFSET))(B68FE63E3C4511BA, AD9BFEFE52E05644, F3750C4E81B54C2E);
		}

		static ::System::Int32 ApplyBindingOverridesOnMatchingControls_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_APPLYBINDINGOVERRIDESONMATCHINGCONTROLS_1_OFFSET))(B68FE63E3C4511BA, AAB35B8CEE927536);
		}

		static ::System::String* GetBindingDisplayString_3(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Int32 AD9BFEFE52E05644, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions ACC27FDF5E202582)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputAction*, ::System::Int32, ::UnityEngine::InputSystem::InputBinding_DisplayStringOptions))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_GETBINDINGDISPLAYSTRING_3_OFFSET))(B68FE63E3C4511BA, AD9BFEFE52E05644, ACC27FDF5E202582);
		}
	};
}
