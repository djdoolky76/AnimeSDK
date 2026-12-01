#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OBEPKBKEHBD_ECMOOJNCCLH.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/ReadOnlyArray_1.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlScheme.h"

class OBEPKBKEHBD_HMIHKOLOJCH;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputActionAsset; }
namespace UnityEngine::InputSystem { class InputActionMap; }
namespace UnityEngine::InputSystem { class InputDevice; }

#define OBEPKBKEHBD_CONTAINS_OFFSET UNITYSDK_OFFSET(0xC952780)
#define OBEPKBKEHBD_DISABLE_OFFSET UNITYSDK_OFFSET(0xC9529B0)
#define OBEPKBKEHBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC952440)
#define OBEPKBKEHBD_ENABLE_OFFSET UNITYSDK_OFFSET(0xC952960)
#define OBEPKBKEHBD_FINDACTION_OFFSET UNITYSDK_OFFSET(0xC952A60)
#define OBEPKBKEHBD_FINDBINDING_OFFSET UNITYSDK_OFFSET(0xC952AD0)
#define OBEPKBKEHBD_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC952840)
#define OBEPKBKEHBD_GET_BINDINGMASK_OFFSET UNITYSDK_OFFSET(0xC952520)
#define OBEPKBKEHBD_GET_BINDINGS_OFFSET UNITYSDK_OFFSET(0xC952A00)
#define OBEPKBKEHBD_GET_CONTROLSCHEMES_OFFSET UNITYSDK_OFFSET(0xC952740)
#define OBEPKBKEHBD_GET_DEVICES_OFFSET UNITYSDK_OFFSET(0xC952660)
#define OBEPKBKEHBD_JJDFLKAMJCA_OFFSET UNITYSDK_OFFSET(0xC952BC0)
#define OBEPKBKEHBD_LGCJLFBIOMB_OFFSET UNITYSDK_OFFSET(0xC952BD0)
#define OBEPKBKEHBD_SET_BINDINGMASK_OFFSET UNITYSDK_OFFSET(0xC952570)
#define OBEPKBKEHBD_SET_DEVICES_OFFSET UNITYSDK_OFFSET(0xC9526C0)
#define OBEPKBKEHBD_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xC9528C0)
#define OBEPKBKEHBD__CTOR_OFFSET UNITYSDK_OFFSET(0xC952350)

inline static constexpr unsigned int OBEPKBKEHBD_TypeDefinitionIndex = 92983;

class OBEPKBKEHBD : public ::System::Object
{
public:
	::UnityEngine::InputSystem::InputActionMap* HBNGDABNBCD; // 0x10
	::UnityEngine::InputSystem::InputAction* CDGAMBNFLGH; // 0x18
	::UnityEngine::InputSystem::InputAction* HBIEDMNFIHO; // 0x20
	::OBEPKBKEHBD_HMIHKOLOJCH* KOLHJNGIGAC; // 0x28
	::UnityEngine::InputSystem::InputActionAsset* _DGHOGIOMMPC_k__BackingField; // 0x30
	::UnityEngine::InputSystem::InputAction* EONNLOPHNJM; // 0x38
	::UnityEngine::InputSystem::InputAction* IMKMHBCECNF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_DISPOSE_OFFSET))(this);
	}

	::System::Nullable_1<::UnityEngine::InputSystem::InputBinding> get_bindingMask()
	{
		return ((::System::Nullable_1<::UnityEngine::InputSystem::InputBinding>(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_GET_BINDINGMASK_OFFSET))(this);
	}

	::System::Void set_bindingMask(::System::Nullable_1<::UnityEngine::InputSystem::InputBinding> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::InputSystem::InputBinding>))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_SET_BINDINGMASK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*>> get_devices()
	{
		return ((::System::Nullable_1<::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*>>(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_GET_DEVICES_OFFSET))(this);
	}

	::System::Void set_devices(::System::Nullable_1<::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*>> HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputDevice*>>))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_SET_DEVICES_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputControlScheme> get_controlSchemes()
	{
		return ((::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputControlScheme>(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_GET_CONTROLSCHEMES_OFFSET))(this);
	}

	::System::Boolean Contains(::UnityEngine::InputSystem::InputAction* EEGJLNBJNBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputAction*))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_CONTAINS_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputAction*>* GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::UnityEngine::InputSystem::InputAction*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void Enable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_ENABLE_OFFSET))(this);
	}

	::System::Void Disable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_DISABLE_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputBinding>* get_bindings()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::InputSystem::InputBinding>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_GET_BINDINGS_OFFSET))(this);
	}

	::UnityEngine::InputSystem::InputAction* FindAction(::System::String* LPCFECLBOBA, ::System::Boolean IHKGGNNEGFG)
	{
		return ((::UnityEngine::InputSystem::InputAction*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_FINDACTION_OFFSET))(this, LPCFECLBOBA, IHKGGNNEGFG);
	}

	::System::Int32 FindBinding(::UnityEngine::InputSystem::InputBinding DKBAIDEJELJ, ::UnityEngine::InputSystem::InputAction*& EEGJLNBJNBI)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::InputSystem::InputBinding, ::UnityEngine::InputSystem::InputAction*&))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_FINDBINDING_OFFSET))(this, DKBAIDEJELJ, EEGJLNBJNBI);
	}

	::OBEPKBKEHBD_ECMOOJNCCLH JJDFLKAMJCA()
	{
		return ((::OBEPKBKEHBD_ECMOOJNCCLH(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_JJDFLKAMJCA_OFFSET))(this);
	}

	::UnityEngine::InputSystem::InputActionAsset* LGCJLFBIOMB()
	{
		return ((::UnityEngine::InputSystem::InputActionAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPKBKEHBD_LGCJLFBIOMB_OFFSET))(this);
	}
};
