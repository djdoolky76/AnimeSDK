#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlPath_HumanReadableStringOptions.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlPath_PathComponentType.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputControlLayout_ControlItem.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InternedString.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/Substring.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlList_1.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlPath_ParsedPathComponent.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlPath_PathParser.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::InputSystem { class InputControl; }
namespace UnityEngine::InputSystem::Layouts { class InputControlLayout; }

#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_CLEANSLASHES_OFFSET UNITYSDK_OFFSET(0x14B69DC0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_COMBINE_OFFSET UNITYSDK_OFFSET(0x14B68030)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_CONTROLLAYOUTMATCHESPATHCOMPONENT_OFFSET UNITYSDK_OFFSET(0x14B69C00)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_FINDCONTROLLAYOUTRECURSIVE_1_OFFSET UNITYSDK_OFFSET(0x14B69950)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_FINDCONTROLLAYOUTRECURSIVE_OFFSET UNITYSDK_OFFSET(0x14B674D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHCONTROLCOMPONENT_OFFSET UNITYSDK_OFFSET(0x14B682B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHESPREFIX_OFFSET UNITYSDK_OFFSET(0x14B67710)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHESRECURSIVE_OFFSET UNITYSDK_OFFSET(0x14B67830)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHES_OFFSET UNITYSDK_OFFSET(0x14B68E70)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHPATHCOMPONENT_OFFSET UNITYSDK_OFFSET(0x14B67E40)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_PARSE_OFFSET UNITYSDK_OFFSET(0x14B69B80)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_PATHCOMPONENTCANYIELDMULTIPLEMATCHES_OFFSET UNITYSDK_OFFSET(0x14B69E80)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_STRINGMATCHES_OFFSET UNITYSDK_OFFSET(0x14B66C00)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TOHUMANREADABLESTRING_1_OFFSET UNITYSDK_OFFSET(0x14B69D90)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TOHUMANREADABLESTRING_OFFSET UNITYSDK_OFFSET(0x14B68880)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYFINDCHILD_OFFSET UNITYSDK_OFFSET(0x14B67DF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYFINDCONTROLS_1_OFFSET UNITYSDK_OFFSET(0x14B676E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYFINDCONTROLS_2_OFFSET UNITYSDK_OFFSET(0x14B680B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYFINDCONTROL_OFFSET UNITYSDK_OFFSET(0x14B651F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYGETCONTROLLAYOUT_OFFSET UNITYSDK_OFFSET(0x14B66D40)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYGETDEVICELAYOUT_OFFSET UNITYSDK_OFFSET(0x14B69F20)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYGETDEVICEUSAGES_OFFSET UNITYSDK_OFFSET(0x14B68700)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputControlPath_TypeDefinitionIndex = 51413;

	class InputControlPath : public ::System::Object
	{
	public:
		// static const ::System::String* Wildcard; // 0x0
		// static const ::System::String* DoubleWildcard; // 0x0
		// static const ::System::Char Separator = 0x2F; // 0x0
		// static const ::System::Char SeparatorReplacement = 0x20; // 0x0

		static ::System::Boolean StringMatches(::UnityEngine::InputSystem::Utilities::Substring B672955B96487E21, ::UnityEngine::InputSystem::Utilities::InternedString BDD532D11E680535)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::Utilities::Substring, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_STRINGMATCHES_OFFSET))(B672955B96487E21, BDD532D11E680535);
		}

		static ::System::String* TryGetControlLayout(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYGETCONTROLLAYOUT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Int32 TryFindControls_1(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::String* F3750C4E81B54C2E, ::UnityEngine::InputSystem::InputControlList_1<::UnityEngine::InputSystem::InputControl*>& B05C76DD14522191, ::System::Int32 FBB7F0E7FE9C2B7D)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputControl*, ::System::String*, ::UnityEngine::InputSystem::InputControlList_1<::UnityEngine::InputSystem::InputControl*>&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYFINDCONTROLS_1_OFFSET))(AAB35B8CEE927536, F3750C4E81B54C2E, B05C76DD14522191, FBB7F0E7FE9C2B7D);
		}

		static ::System::Boolean MatchesPrefix(::System::String* F42BD22B439C9AB7, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHESPREFIX_OFFSET))(F42BD22B439C9AB7, AAB35B8CEE927536);
		}

		static ::UnityEngine::InputSystem::InputControl* TryFindControl(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::String* F3750C4E81B54C2E, ::System::Int32 FBB7F0E7FE9C2B7D)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::UnityEngine::InputSystem::InputControl*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYFINDCONTROL_OFFSET))(AAB35B8CEE927536, F3750C4E81B54C2E, FBB7F0E7FE9C2B7D);
		}

		static ::System::Boolean MatchesRecursive(::UnityEngine::InputSystem::InputControlPath_PathParser& F030FCE1F4085A69, ::UnityEngine::InputSystem::InputControl* ECA427BBDAE79EB5, ::System::Boolean B25D3B04828B413F)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControlPath_PathParser&, ::UnityEngine::InputSystem::InputControl*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHESRECURSIVE_OFFSET))(F030FCE1F4085A69, ECA427BBDAE79EB5, B25D3B04828B413F);
		}

		static ::UnityEngine::InputSystem::InputControl* TryFindChild(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::String* F3750C4E81B54C2E, ::System::Int32 FBB7F0E7FE9C2B7D)
		{
			return ((::UnityEngine::InputSystem::InputControl*(*)(::UnityEngine::InputSystem::InputControl*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYFINDCHILD_OFFSET))(AAB35B8CEE927536, F3750C4E81B54C2E, FBB7F0E7FE9C2B7D);
		}

		static ::System::Boolean MatchPathComponent(::System::String* E840D415314A6831, ::System::String* F3750C4E81B54C2E, ::System::Int32& FBB7F0E7FE9C2B7D, ::UnityEngine::InputSystem::InputControlPath_PathComponentType A446996F50BA2D0B, ::System::Int32 E32930BD6192AF82)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Int32&, ::UnityEngine::InputSystem::InputControlPath_PathComponentType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHPATHCOMPONENT_OFFSET))(E840D415314A6831, F3750C4E81B54C2E, FBB7F0E7FE9C2B7D, A446996F50BA2D0B, E32930BD6192AF82);
		}

		static ::System::String* Combine(::UnityEngine::InputSystem::InputControl* EF161BAA3C9EB0E2, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputControl*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_COMBINE_OFFSET))(EF161BAA3C9EB0E2, F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::UnityEngine::InputSystem::InputControl*>* TryFindControls_2(::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536, ::System::String* F3750C4E81B54C2E, ::System::Int32 FBB7F0E7FE9C2B7D)
		{
			return ((::Il2CppArray<::UnityEngine::InputSystem::InputControl*>*(*)(::UnityEngine::InputSystem::InputControl*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYFINDCONTROLS_2_OFFSET))(AAB35B8CEE927536, F3750C4E81B54C2E, FBB7F0E7FE9C2B7D);
		}

		static ::System::Boolean MatchControlComponent(::UnityEngine::InputSystem::InputControlPath_ParsedPathComponent& AED2E62A0A2E1848, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem& E446381D462738E0, ::System::Boolean FB0F6FFD1BA19917)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::InputControlPath_ParsedPathComponent&, ::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHCONTROLCOMPONENT_OFFSET))(AED2E62A0A2E1848, E446381D462738E0, FB0F6FFD1BA19917);
		}

		static ::Il2CppArray<::System::String*>* TryGetDeviceUsages(::System::String* F3750C4E81B54C2E)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYGETDEVICEUSAGES_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* ToHumanReadableString(::System::String* F3750C4E81B54C2E, ::System::String*& F6AC26045F0D3728, ::System::String*& B4138DE77BDC2F1E, ::UnityEngine::InputSystem::InputControlPath_HumanReadableStringOptions ACC27FDF5E202582, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*&, ::System::String*&, ::UnityEngine::InputSystem::InputControlPath_HumanReadableStringOptions, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TOHUMANREADABLESTRING_OFFSET))(F3750C4E81B54C2E, F6AC26045F0D3728, B4138DE77BDC2F1E, ACC27FDF5E202582, AAB35B8CEE927536);
		}

		static ::System::String* FindControlLayoutRecursive(::UnityEngine::InputSystem::InputControlPath_PathParser& F030FCE1F4085A69, ::System::String* A6A426739CA5E8D2)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputControlPath_PathParser&, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_FINDCONTROLLAYOUTRECURSIVE_OFFSET))(F030FCE1F4085A69, A6A426739CA5E8D2);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Object*>* Parse(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_PARSE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Boolean Matches(::System::String* F42BD22B439C9AB7, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::Boolean(*)(::System::String*, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_MATCHES_OFFSET))(F42BD22B439C9AB7, AAB35B8CEE927536);
		}

		static ::System::String* FindControlLayoutRecursive_1(::UnityEngine::InputSystem::InputControlPath_PathParser& F030FCE1F4085A69, ::UnityEngine::InputSystem::Layouts::InputControlLayout* BC6527E05AE34294)
		{
			return ((::System::String*(*)(::UnityEngine::InputSystem::InputControlPath_PathParser&, ::UnityEngine::InputSystem::Layouts::InputControlLayout*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_FINDCONTROLLAYOUTRECURSIVE_1_OFFSET))(F030FCE1F4085A69, BC6527E05AE34294);
		}

		static ::System::Boolean ControlLayoutMatchesPathComponent(::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem& E446381D462738E0, ::UnityEngine::InputSystem::InputControlPath_PathParser& F030FCE1F4085A69)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::Layouts::InputControlLayout_ControlItem&, ::UnityEngine::InputSystem::InputControlPath_PathParser&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_CONTROLLAYOUTMATCHESPATHCOMPONENT_OFFSET))(E446381D462738E0, F030FCE1F4085A69);
		}

		static ::System::String* ToHumanReadableString_1(::System::String* F3750C4E81B54C2E, ::UnityEngine::InputSystem::InputControlPath_HumanReadableStringOptions ACC27FDF5E202582, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::System::String*(*)(::System::String*, ::UnityEngine::InputSystem::InputControlPath_HumanReadableStringOptions, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TOHUMANREADABLESTRING_1_OFFSET))(F3750C4E81B54C2E, ACC27FDF5E202582, AAB35B8CEE927536);
		}

		static ::System::String* CleanSlashes(::System::String* E0C4F3F541C61726)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_CLEANSLASHES_OFFSET))(E0C4F3F541C61726);
		}

		static ::System::Boolean PathComponentCanYieldMultipleMatches(::System::String* F3750C4E81B54C2E, ::System::Int32 FBB7F0E7FE9C2B7D)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_PATHCOMPONENTCANYIELDMULTIPLEMATCHES_OFFSET))(F3750C4E81B54C2E, FBB7F0E7FE9C2B7D);
		}

		static ::System::String* TryGetDeviceLayout(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH_TRYGETDEVICELAYOUT_OFFSET))(F3750C4E81B54C2E);
		}
	};
}
