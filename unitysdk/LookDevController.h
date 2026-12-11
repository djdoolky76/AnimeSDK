#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LookDevControllerManager;
class LookDevVisualManager;

#define LOOKDEVCONTROLLER_EDITORINIT_OFFSET UNITYSDK_OFFSET(0xB3A50B0)
#define LOOKDEVCONTROLLER_EDITORTICK_OFFSET UNITYSDK_OFFSET(0xB3A5010)
#define LOOKDEVCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xB3A4EC0)
#define LOOKDEVCONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xB3A4F70)
#define LOOKDEVCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A5160)

inline static constexpr unsigned int LookDevController_TypeDefinitionIndex = 7334;

class LookDevController : public ::System::Object
{
public:
	::LookDevControllerManager* _ControllerManager; // 0x10
	::LookDevVisualManager* _VisualManager; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Void Init(::LookDevControllerManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLER_INIT_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void Tick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLER_TICK_OFFSET))(this);
	}

	::System::Void EditorTick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLER_EDITORTICK_OFFSET))(this);
	}

	::System::Void EditorInit(::LookDevControllerManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLER_EDITORINIT_OFFSET))(this, E2A7541B53137C75);
	}
};
