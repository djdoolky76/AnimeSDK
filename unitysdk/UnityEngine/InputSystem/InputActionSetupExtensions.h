#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionType.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionSetupExtensions_BindingSyntax.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionSetupExtensions_CompositeSyntax.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionSetupExtensions_ControlSchemeSyntax.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlScheme.h"

namespace System { class String; }
namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputActionAsset; }
namespace UnityEngine::InputSystem { class InputActionMap; }
namespace UnityEngine::InputSystem { class InputControl; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDACTIONMAP_1_OFFSET UNITYSDK_OFFSET(0x14BFE8A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDACTIONMAP_OFFSET UNITYSDK_OFFSET(0x14BFBCB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDACTION_OFFSET UNITYSDK_OFFSET(0x14BFF710)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDINGINTERNAL_OFFSET UNITYSDK_OFFSET(0x14BFD160)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_1_OFFSET UNITYSDK_OFFSET(0x14BFD790)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_2_OFFSET UNITYSDK_OFFSET(0x14BFDB40)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_3_OFFSET UNITYSDK_OFFSET(0x14BFDA90)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_4_OFFSET UNITYSDK_OFFSET(0x14BFD9B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_5_OFFSET UNITYSDK_OFFSET(0x14BFF630)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_6_OFFSET UNITYSDK_OFFSET(0x14BFDC30)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_OFFSET UNITYSDK_OFFSET(0x14BFD6A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDCOMPOSITEBINDING_OFFSET UNITYSDK_OFFSET(0x14BFCFE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDCONTROLSCHEME_1_OFFSET UNITYSDK_OFFSET(0x14BFF0A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDCONTROLSCHEME_OFFSET UNITYSDK_OFFSET(0x14BFE0D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDINGWITHGROUP_OFFSET UNITYSDK_OFFSET(0x14BFDD70)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDINGWITHID_1_OFFSET UNITYSDK_OFFSET(0x14BFCF50)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDINGWITHID_OFFSET UNITYSDK_OFFSET(0x14BFB8F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDINGWITHPATH_OFFSET UNITYSDK_OFFSET(0x14BFE500)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDING_1_OFFSET UNITYSDK_OFFSET(0x14BFCF10)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDING_2_OFFSET UNITYSDK_OFFSET(0x14BFD5C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDING_3_OFFSET UNITYSDK_OFFSET(0x14BFDCE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDING_OFFSET UNITYSDK_OFFSET(0x14BFB9D0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGECOMPOSITEBINDING_OFFSET UNITYSDK_OFFSET(0x14BFF280)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ORWITHOPTIONALDEVICE_OFFSET UNITYSDK_OFFSET(0x14BFE3E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ORWITHREQUIREDDEVICE_OFFSET UNITYSDK_OFFSET(0x14BFDE00)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVEACTIONMAP_1_OFFSET UNITYSDK_OFFSET(0x14BFE770)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVEACTIONMAP_OFFSET UNITYSDK_OFFSET(0x14BFE580)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVEACTION_1_OFFSET UNITYSDK_OFFSET(0x14BFC990)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVEACTION_OFFSET UNITYSDK_OFFSET(0x14BFC3B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVECONTROLSCHEME_OFFSET UNITYSDK_OFFSET(0x14BFD350)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_RENAME_OFFSET UNITYSDK_OFFSET(0x14BFEAD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_WITHBINDINGGROUP_OFFSET UNITYSDK_OFFSET(0x14BFEE10)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_WITHDEVICE_OFFSET UNITYSDK_OFFSET(0x14BFFC50)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_WITHOPTIONALDEVICE_OFFSET UNITYSDK_OFFSET(0x14BFFB30)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_WITHREQUIREDDEVICE_OFFSET UNITYSDK_OFFSET(0x14BFFE30)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionSetupExtensions_TypeDefinitionIndex = 51663;

	class InputActionSetupExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeBindingWithId(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Guid F91819856C862CCF)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::Guid))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDINGWITHID_OFFSET))(B68FE63E3C4511BA, F91819856C862CCF);
		}

		static ::System::Void AddActionMap(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::UnityEngine::InputSystem::InputActionMap* EF30CD605774051C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionAsset*, ::UnityEngine::InputSystem::InputActionMap*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDACTIONMAP_OFFSET))(F01894C7D94557FD, EF30CD605774051C);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeBinding(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputBinding AA307A265394B8E3)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDING_OFFSET))(B68FE63E3C4511BA, AA307A265394B8E3);
		}

		static ::System::Void RemoveAction(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::System::String* E102F8AA3807833C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionAsset*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVEACTION_OFFSET))(F01894C7D94557FD, E102F8AA3807833C);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeBinding_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDING_1_OFFSET))(B68FE63E3C4511BA, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeBindingWithId_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* F91819856C862CCF)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDINGWITHID_1_OFFSET))(B68FE63E3C4511BA, F91819856C862CCF);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_CompositeSyntax AddCompositeBinding(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* F58B2E1B4DA863F0, ::System::String* AEEB7C2A79E9CA6F, ::System::String* FA9333517A4F1988)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_CompositeSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDCOMPOSITEBINDING_OFFSET))(B68FE63E3C4511BA, F58B2E1B4DA863F0, AEEB7C2A79E9CA6F, FA9333517A4F1988);
		}

		static ::System::Void RemoveControlScheme(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionAsset*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVECONTROLSCHEME_OFFSET))(F01894C7D94557FD, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeBinding_2(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDING_2_OFFSET))(B55B4CBC6BBC2C3D, A49D34EC4D431153);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax AddBinding(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::UnityEngine::InputSystem::InputBinding F50ADAA8F2C8B162)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_OFFSET))(B55B4CBC6BBC2C3D, F50ADAA8F2C8B162);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax AddBinding_1(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::System::String* F3750C4E81B54C2E, ::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* AEEB7C2A79E9CA6F, ::System::String* F6DB68506A230FA0)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::String*, ::UnityEngine::InputSystem::InputAction*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_1_OFFSET))(B55B4CBC6BBC2C3D, F3750C4E81B54C2E, B68FE63E3C4511BA, AEEB7C2A79E9CA6F, F6DB68506A230FA0);
		}

		static ::System::Void RemoveAction_1(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVEACTION_1_OFFSET))(B68FE63E3C4511BA);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax AddBinding_2(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* F3750C4E81B54C2E, ::System::String* AEEB7C2A79E9CA6F, ::System::String* FA9333517A4F1988, ::System::String* F6DB68506A230FA0)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_2_OFFSET))(B68FE63E3C4511BA, F3750C4E81B54C2E, AEEB7C2A79E9CA6F, FA9333517A4F1988, F6DB68506A230FA0);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeBinding_3(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDING_3_OFFSET))(B68FE63E3C4511BA, A49D34EC4D431153);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeBindingWithGroup(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* F702B42BF3078ADF)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDINGWITHGROUP_OFFSET))(B68FE63E3C4511BA, F702B42BF3078ADF);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax AddBinding_3(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::System::String* F3750C4E81B54C2E, ::System::Guid B68FE63E3C4511BA, ::System::String* AEEB7C2A79E9CA6F, ::System::String* F6DB68506A230FA0)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::String*, ::System::Guid, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_3_OFFSET))(B55B4CBC6BBC2C3D, F3750C4E81B54C2E, B68FE63E3C4511BA, AEEB7C2A79E9CA6F, F6DB68506A230FA0);
		}

		static ::UnityEngine::InputSystem::InputControlScheme OrWithRequiredDevice(::UnityEngine::InputSystem::InputControlScheme BAF36548B016C114, ::System::String* B4138DE77BDC2F1E)
		{
			return ((::UnityEngine::InputSystem::InputControlScheme(*)(::UnityEngine::InputSystem::InputControlScheme, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ORWITHREQUIREDDEVICE_OFFSET))(BAF36548B016C114, B4138DE77BDC2F1E);
		}

		static ::System::Int32 AddBindingInternal(::UnityEngine::InputSystem::InputActionMap* EF30CD605774051C, ::UnityEngine::InputSystem::InputBinding F50ADAA8F2C8B162, ::System::Int32 AD9BFEFE52E05644)
		{
			return ((::System::Int32(*)(::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputBinding, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDINGINTERNAL_OFFSET))(EF30CD605774051C, F50ADAA8F2C8B162, AD9BFEFE52E05644);
		}

		static ::System::Void AddControlScheme(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::UnityEngine::InputSystem::InputControlScheme F50DA45CDF4864AF)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionAsset*, ::UnityEngine::InputSystem::InputControlScheme))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDCONTROLSCHEME_OFFSET))(F01894C7D94557FD, F50DA45CDF4864AF);
		}

		static ::UnityEngine::InputSystem::InputControlScheme OrWithOptionalDevice(::UnityEngine::InputSystem::InputControlScheme BAF36548B016C114, ::System::String* B4138DE77BDC2F1E)
		{
			return ((::UnityEngine::InputSystem::InputControlScheme(*)(::UnityEngine::InputSystem::InputControlScheme, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ORWITHOPTIONALDEVICE_OFFSET))(BAF36548B016C114, B4138DE77BDC2F1E);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeBindingWithPath(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGEBINDINGWITHPATH_OFFSET))(B68FE63E3C4511BA, F3750C4E81B54C2E);
		}

		static ::System::Void RemoveActionMap(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::UnityEngine::InputSystem::InputActionMap* EF30CD605774051C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionAsset*, ::UnityEngine::InputSystem::InputActionMap*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVEACTIONMAP_OFFSET))(F01894C7D94557FD, EF30CD605774051C);
		}

		static ::System::Void RemoveActionMap_1(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::System::String* E102F8AA3807833C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputActionAsset*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_REMOVEACTIONMAP_1_OFFSET))(F01894C7D94557FD, E102F8AA3807833C);
		}

		static ::UnityEngine::InputSystem::InputActionMap* AddActionMap_1(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::InputActionMap*(*)(::UnityEngine::InputSystem::InputActionAsset*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDACTIONMAP_1_OFFSET))(F01894C7D94557FD, E72BDBB74FF9E4A2);
		}

		static ::System::Void Rename(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* E2942BE894ED5B6A)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_RENAME_OFFSET))(B68FE63E3C4511BA, E2942BE894ED5B6A);
		}

		static ::UnityEngine::InputSystem::InputControlScheme WithBindingGroup(::UnityEngine::InputSystem::InputControlScheme BAF36548B016C114, ::System::String* AE29DEE7C133B4F8)
		{
			return ((::UnityEngine::InputSystem::InputControlScheme(*)(::UnityEngine::InputSystem::InputControlScheme, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_WITHBINDINGGROUP_OFFSET))(BAF36548B016C114, AE29DEE7C133B4F8);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax AddBinding_4(::UnityEngine::InputSystem::InputActionMap* B55B4CBC6BBC2C3D, ::System::String* F3750C4E81B54C2E, ::System::String* AEEB7C2A79E9CA6F, ::System::String* F6DB68506A230FA0, ::System::String* B68FE63E3C4511BA, ::System::String* FA9333517A4F1988)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_4_OFFSET))(B55B4CBC6BBC2C3D, F3750C4E81B54C2E, AEEB7C2A79E9CA6F, F6DB68506A230FA0, B68FE63E3C4511BA, FA9333517A4F1988);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_ControlSchemeSyntax AddControlScheme_1(::UnityEngine::InputSystem::InputActionAsset* F01894C7D94557FD, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_ControlSchemeSyntax(*)(::UnityEngine::InputSystem::InputActionAsset*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDCONTROLSCHEME_1_OFFSET))(F01894C7D94557FD, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax ChangeCompositeBinding(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::String* A7C1BDF1F4164796)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_CHANGECOMPOSITEBINDING_OFFSET))(B68FE63E3C4511BA, A7C1BDF1F4164796);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax AddBinding_5(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputControl* AAB35B8CEE927536)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputControl*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_5_OFFSET))(B68FE63E3C4511BA, AAB35B8CEE927536);
		}

		static ::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax AddBinding_6(::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::UnityEngine::InputSystem::InputBinding F50ADAA8F2C8B162)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_BindingSyntax(*)(::UnityEngine::InputSystem::InputAction*, ::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDBINDING_6_OFFSET))(B68FE63E3C4511BA, F50ADAA8F2C8B162);
		}

		static ::UnityEngine::InputSystem::InputAction* AddAction(::UnityEngine::InputSystem::InputActionMap* EF30CD605774051C, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::InputSystem::InputActionType F001312809ED3B48, ::System::String* F50ADAA8F2C8B162, ::System::String* AEEB7C2A79E9CA6F, ::System::String* FA9333517A4F1988, ::System::String* F6DB68506A230FA0, ::System::String* A0DEB89CE134E8DF)
		{
			return ((::UnityEngine::InputSystem::InputAction*(*)(::UnityEngine::InputSystem::InputActionMap*, ::System::String*, ::UnityEngine::InputSystem::InputActionType, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_ADDACTION_OFFSET))(EF30CD605774051C, E72BDBB74FF9E4A2, F001312809ED3B48, F50ADAA8F2C8B162, AEEB7C2A79E9CA6F, FA9333517A4F1988, F6DB68506A230FA0, A0DEB89CE134E8DF);
		}

		static ::UnityEngine::InputSystem::InputControlScheme WithOptionalDevice(::UnityEngine::InputSystem::InputControlScheme BAF36548B016C114, ::System::String* B4138DE77BDC2F1E)
		{
			return ((::UnityEngine::InputSystem::InputControlScheme(*)(::UnityEngine::InputSystem::InputControlScheme, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_WITHOPTIONALDEVICE_OFFSET))(BAF36548B016C114, B4138DE77BDC2F1E);
		}

		static ::UnityEngine::InputSystem::InputControlScheme WithDevice(::UnityEngine::InputSystem::InputControlScheme BAF36548B016C114, ::System::String* B4138DE77BDC2F1E, ::System::Boolean EC6A00F258705E4E)
		{
			return ((::UnityEngine::InputSystem::InputControlScheme(*)(::UnityEngine::InputSystem::InputControlScheme, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_WITHDEVICE_OFFSET))(BAF36548B016C114, B4138DE77BDC2F1E, EC6A00F258705E4E);
		}

		static ::UnityEngine::InputSystem::InputControlScheme WithRequiredDevice(::UnityEngine::InputSystem::InputControlScheme BAF36548B016C114, ::System::String* B4138DE77BDC2F1E)
		{
			return ((::UnityEngine::InputSystem::InputControlScheme(*)(::UnityEngine::InputSystem::InputControlScheme, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_WITHREQUIREDDEVICE_OFFSET))(BAF36548B016C114, B4138DE77BDC2F1E);
		}
	};
}
