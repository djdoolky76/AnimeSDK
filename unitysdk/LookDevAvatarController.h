#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LookDevController.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcCfgTable.h"

class LookDevControllerManager;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define LOOKDEVAVATARCONTROLLER_CHANGENPCFACEDIRECTION_OFFSET UNITYSDK_OFFSET(0xB4971D0)
#define LOOKDEVAVATARCONTROLLER_CHANGEPLAYERFACEDIRECTION_OFFSET UNITYSDK_OFFSET(0xB496E60)
#define LOOKDEVAVATARCONTROLLER_EDITORINIT_OFFSET UNITYSDK_OFFSET(0xB496A00)
#define LOOKDEVAVATARCONTROLLER_GET_CURNPCINSTANCE_OFFSET UNITYSDK_OFFSET(0xB4971A0)
#define LOOKDEVAVATARCONTROLLER_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0xB496AB0)
#define LOOKDEVAVATARCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xB4974F0)
#define LOOKDEVAVATARCONTROLLER_ONCREATENPCBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0xB4966F0)
#define LOOKDEVAVATARCONTROLLER_ONNPCVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xB497100)
#define LOOKDEVAVATARCONTROLLER_SET_CURNPCINSTANCE_OFFSET UNITYSDK_OFFSET(0xB4966E0)
#define LOOKDEVAVATARCONTROLLER_TRYGETNPCNAMES_OFFSET UNITYSDK_OFFSET(0xB496130)
#define LOOKDEVAVATARCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xB4974E0)
#define LOOKDEVAVATARCONTROLLER___IFIXBASEPROXY_EDITORINIT_OFFSET UNITYSDK_OFFSET(0xB4971B0)
#define LOOKDEVAVATARCONTROLLER___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB4971C0)

inline static constexpr unsigned int LookDevAvatarController_TypeDefinitionIndex = 7547;

class LookDevAvatarController : public ::LookDevController
{
public:
	::UnityEngine::GameObject* _CurNpcInstance_k__BackingField; // 0x20
	::miHoYo::HYG::ExcelData::BNpcCfgTable NpcConfig; // 0x28
	::UnityEngine::GameObject* _NpcRoot; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* NpcNameToPath; // 0x40
	::UnityEngine::GameObject* character; // 0x48
	::System::String* CurNpcName; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* TryGetNpcNames()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_TRYGETNPCNAMES_OFFSET))(this);
	}

	::System::Void set_CurNpcInstance(::UnityEngine::GameObject* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_SET_CURNPCINSTANCE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnCreateNpcButtonClicked()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_ONCREATENPCBUTTONCLICKED_OFFSET))(this);
	}

	::System::Void EditorInit(::LookDevControllerManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_EDITORINIT_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void ChangePlayerFaceDirection(::System::Single A59725E6394DF726)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_CHANGEPLAYERFACEDIRECTION_OFFSET))(this, A59725E6394DF726);
	}

	::System::Void OnNpcValueChanged(::System::String* F021CE3C1D8C05D8)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_ONNPCVALUECHANGED_OFFSET))(this, F021CE3C1D8C05D8);
	}

	::UnityEngine::GameObject* get_CurNpcInstance()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_GET_CURNPCINSTANCE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_EditorInit(::LookDevControllerManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER___IFIXBASEPROXY_EDITORINIT_OFFSET))(this, BB578268137759BE);
	}

	::System::Void InitInternal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_INITINTERNAL_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Init(::LookDevControllerManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE);
	}

	::System::Void ChangeNpcFaceDirection(::System::Single A59725E6394DF726)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_CHANGENPCFACEDIRECTION_OFFSET))(this, A59725E6394DF726);
	}

	::System::Void Init(::LookDevControllerManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVAVATARCONTROLLER_INIT_OFFSET))(this, E2A7541B53137C75);
	}
};
