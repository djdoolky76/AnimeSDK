#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BD1177EC22E62A07;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_AFTERALLINPUTACTIONTICK_OFFSET UNITYSDK_OFFSET(0xB7071F0)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GETACTIONENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB707330)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GET_AXISINPUT_OFFSET UNITYSDK_OFFSET(0xB706B60)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GET_HORMOVE_OFFSET UNITYSDK_OFFSET(0xB707710)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GET_VERMOVE_OFFSET UNITYSDK_OFFSET(0xB706C20)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GET_ZOOM_OFFSET UNITYSDK_OFFSET(0xB707140)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONACTIVATED_OFFSET UNITYSDK_OFFSET(0xB706EE0)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONAXISMOUSESCROLL_OFFSET UNITYSDK_OFFSET(0xB706CF0)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xB707590)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_A_OFFSET UNITYSDK_OFFSET(0xB7074D0)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_DOWN_OFFSET UNITYSDK_OFFSET(0xB707290)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_D_OFFSET UNITYSDK_OFFSET(0xB706E40)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_S_OFFSET UNITYSDK_OFFSET(0xB706DA0)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_UP_OFFSET UNITYSDK_OFFSET(0xB706AC0)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_W_OFFSET UNITYSDK_OFFSET(0xB707150)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONMOUSE1DOWN_OFFSET UNITYSDK_OFFSET(0xB706C30)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONMOUSE1UP_OFFSET UNITYSDK_OFFSET(0xB706B70)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONMOUSE1_OFFSET UNITYSDK_OFFSET(0xB7073D0)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_RESET_OFFSET UNITYSDK_OFFSET(0xB707060)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_SET_AXISINPUT_OFFSET UNITYSDK_OFFSET(0xB707580)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_SET_HORMOVE_OFFSET UNITYSDK_OFFSET(0xB707570)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_SET_VERMOVE_OFFSET UNITYSDK_OFFSET(0xB707720)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER_SET_ZOOM_OFFSET UNITYSDK_OFFSET(0xB706AB0)
#define _PV_SCRIPTS_FREECAMERAINPUTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xB707730)

namespace _PV::Scripts
{
	inline static constexpr unsigned int FreeCameraInputHandler_TypeDefinitionIndex = 8518;

	class FreeCameraInputHandler : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::BD1177EC22E62A07*>* actionList; // 0x10
		::System::Single _zoom; // 0x18
		::System::Boolean isMouse1Down; // 0x1C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 _axisInput; // 0x20
		::UnityEngine::Vector2 _horMove; // 0x28
		::UnityEngine::Vector3 _lastMouse1Pos; // 0x30
		::System::Single _verMove; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void set_Zoom(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_SET_ZOOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnKeyCode_Up()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_UP_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_AxisInput()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GET_AXISINPUT_OFFSET))(this);
		}

		::System::Void OnMouse1Up()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONMOUSE1UP_OFFSET))(this);
		}

		::System::Single get_VerMove()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GET_VERMOVE_OFFSET))(this);
		}

		::System::Void OnMouse1Down()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONMOUSE1DOWN_OFFSET))(this);
		}

		::System::Void OnAxisMouseScroll(::System::Single AF5FF867CCA3B7D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONAXISMOUSESCROLL_OFFSET))(this, AF5FF867CCA3B7D1);
		}

		::System::Void OnKeyCode_S()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_S_OFFSET))(this);
		}

		::System::Void OnKeyCode_D()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_D_OFFSET))(this);
		}

		::System::Void OnActivated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONACTIVATED_OFFSET))(this);
		}

		::System::Single get_Zoom()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GET_ZOOM_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_RESET_OFFSET))(this);
		}

		::System::Void OnKeyCode_W()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_W_OFFSET))(this);
		}

		::System::Void AfterAllInputActionTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_AFTERALLINPUTACTIONTICK_OFFSET))(this);
		}

		::System::Void OnKeyCode_Down()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_DOWN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>* GetActionEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::BD1177EC22E62A07*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GETACTIONENUMERATOR_OFFSET))(this);
		}

		::System::Void OnMouse1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONMOUSE1_OFFSET))(this);
		}

		::System::Void OnKeyCode_A()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONKEYCODE_A_OFFSET))(this);
		}

		::System::Void set_HorMove(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_SET_HORMOVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AxisInput(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_SET_AXISINPUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDeactivated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_ONDEACTIVATED_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_HorMove()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_GET_HORMOVE_OFFSET))(this);
		}

		::System::Void set_VerMove(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + _PV_SCRIPTS_FREECAMERAINPUTHANDLER_SET_VERMOVE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
