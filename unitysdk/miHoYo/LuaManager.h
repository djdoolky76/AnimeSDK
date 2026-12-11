#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/miHoYo/HYG/LuaUIType.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Diagnostics { class StackTrace; }
namespace XLua { class LuaEnv; }
namespace XLua { class LuaFunction; }
namespace XLua { class LuaTable; }
namespace miHoYo { class LuaFunctionRegister; }

#define MIHOYO_LUAMANAGER_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xC82F9E0)
#define MIHOYO_LUAMANAGER_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xC82EBE0)
#define MIHOYO_LUAMANAGER_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xC82DC80)
#define MIHOYO_LUAMANAGER_CLEARUIONRELOGIN_OFFSET UNITYSDK_OFFSET(0xC82FB60)
#define MIHOYO_LUAMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xC830480)
#define MIHOYO_LUAMANAGER_DISPOSELUAENV_OFFSET UNITYSDK_OFFSET(0xC82FF60)
#define MIHOYO_LUAMANAGER_DOLUASTR_OFFSET UNITYSDK_OFFSET(0xC82FEB0)
#define MIHOYO_LUAMANAGER_DOLUA_OFFSET UNITYSDK_OFFSET(0xC82DE20)
#define MIHOYO_LUAMANAGER_FIXLUAFILE_OFFSET UNITYSDK_OFFSET(0xC82DB40)
#define MIHOYO_LUAMANAGER_GETLUAENV_OFFSET UNITYSDK_OFFSET(0xC82FAC0)
#define MIHOYO_LUAMANAGER_GETLUASTACKTRACE_OFFSET UNITYSDK_OFFSET(0xC82F3D0)
#define MIHOYO_LUAMANAGER_GETMSGBUS_OFFSET UNITYSDK_OFFSET(0xC82F260)
#define MIHOYO_LUAMANAGER_GETPATHNAME_OFFSET UNITYSDK_OFFSET(0xC82E290)
#define MIHOYO_LUAMANAGER_GET_LUACLEAROVER_OFFSET UNITYSDK_OFFSET(0xC82FF50)
#define MIHOYO_LUAMANAGER_GET_LUAFUNCTIONREGISTER_OFFSET UNITYSDK_OFFSET(0xC82FD10)
#define MIHOYO_LUAMANAGER_INITONCONNECT_OFFSET UNITYSDK_OFFSET(0xC82F190)
#define MIHOYO_LUAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xC82E490)
#define MIHOYO_LUAMANAGER_INPUTDISPATCH_OFFSET UNITYSDK_OFFSET(0xC82ECA0)
#define MIHOYO_LUAMANAGER_ISLUASTACKTRACE_OFFSET UNITYSDK_OFFSET(0xC82D550)
#define MIHOYO_LUAMANAGER_LATETICK_OFFSET UNITYSDK_OFFSET(0xC82EB10)
#define MIHOYO_LUAMANAGER_LOADLUAFILE_OFFSET UNITYSDK_OFFSET(0xC82D940)
#define MIHOYO_LUAMANAGER_LUAFILELOADER_OFFSET UNITYSDK_OFFSET(0xC82E030)
#define MIHOYO_LUAMANAGER_NEWTABLE_OFFSET UNITYSDK_OFFSET(0xC82D4A0)
#define MIHOYO_LUAMANAGER_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xC8303A0)
#define MIHOYO_LUAMANAGER_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xC82FC30)
#define MIHOYO_LUAMANAGER_OPENLOGOVIEWBYMOCK_OFFSET UNITYSDK_OFFSET(0xC82DF00)
#define MIHOYO_LUAMANAGER_OPENLOGOVIEW_OFFSET UNITYSDK_OFFSET(0xC830650)
#define MIHOYO_LUAMANAGER_OPENLUAUI_OFFSET UNITYSDK_OFFSET(0xC82FD20)
#define MIHOYO_LUAMANAGER_PAGEISSHOWING_1_OFFSET UNITYSDK_OFFSET(0xC8302C0)
#define MIHOYO_LUAMANAGER_PAGEISSHOWING_OFFSET UNITYSDK_OFFSET(0xC82F900)
#define MIHOYO_LUAMANAGER_PAGESTATEISSHOW_OFFSET UNITYSDK_OFFSET(0xC82DD50)
#define MIHOYO_LUAMANAGER_REINITUI_OFFSET UNITYSDK_OFFSET(0xC82F080)
#define MIHOYO_LUAMANAGER_REINIT_OFFSET UNITYSDK_OFFSET(0xC82EF00)
#define MIHOYO_LUAMANAGER_RELOADRES_OFFSET UNITYSDK_OFFSET(0xC82DBE0)
#define MIHOYO_LUAMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xC82D780)
#define MIHOYO_LUAMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC82E400)
#define MIHOYO_LUAMANAGER__DESTROY_B__43_0_OFFSET UNITYSDK_OFFSET(0xC830770)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xC82FD00)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xC830640)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xC8302B0)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_INITONCONNECT_OFFSET UNITYSDK_OFFSET(0xC830470)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_LATETICK_OFFSET UNITYSDK_OFFSET(0xC82EBD0)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xC830760)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xC82E480)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET UNITYSDK_OFFSET(0xC82FCF0)
#define MIHOYO_LUAMANAGER___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xC8302A0)

namespace miHoYo
{
	inline static constexpr unsigned int LuaManager_TypeDefinitionIndex = 14476;

	class LuaManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		// static const ::System::Single _gcInterval; // 0x0
		::XLua::LuaFunction* _initOnConnect; // 0x18
		::miHoYo::LuaFunctionRegister* _luaFunctionRegister; // 0x20
		::XLua::LuaFunction* _update; // 0x28
		::XLua::LuaFunction* _levelDestroy; // 0x30
		::XLua::LuaFunction* _clearOnDisConnect; // 0x38
		::XLua::LuaEnv* _luaEnv; // 0x40
		::XLua::LuaFunction* _lateUpdate; // 0x48
		::XLua::LuaFunction* _destroy; // 0x50
		::System::Func_4<::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean>* _pageIsShowingByHashFunc; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::Il2CppArray<::System::Byte>*>* _luaBytesCache; // 0x60
		::XLua::LuaFunction* _levelPrepare; // 0x68
		::XLua::LuaFunction* _clearUIOnReLogin; // 0x70
		::System::Func_4<::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean>* _pageIsShowingFunc; // 0x78
		::XLua::LuaTable* _inputSnapshot; // 0x80
		::XLua::LuaFunction* _inputDispatch; // 0x88
		::XLua::LuaFunction* _clearOnBackHome; // 0x90
		::System::Func_2<::System::Int32, ::System::Boolean>* _pageStateIsShowByHashFunc; // 0x98
		::XLua::LuaFunction* _sceneDeactivate; // 0xA0
		::XLua::LuaTable* _msgBus; // 0xA8
		::System::Single _lastGCTime; // 0xB0
		::System::Single _lastGCMemroy; // 0xB4
		::System::Boolean _luaClearOver; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER__CTOR_OFFSET))(this);
		}

		::XLua::LuaTable* NewTable()
		{
			return ((::XLua::LuaTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_NEWTABLE_OFFSET))(this);
		}

		static ::System::Boolean IsLuaStackTrace(::System::Diagnostics::StackTrace* BA2C430D59C9106B)
		{
			return ((::System::Boolean(*)(::System::Diagnostics::StackTrace*))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_ISLUASTACKTRACE_OFFSET))(BA2C430D59C9106B);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_TICK_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* LoadLuaFile(::System::String* ADC31368E66C833F)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_LOADLUAFILE_OFFSET))(this, ADC31368E66C833F);
		}

		::System::Void ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_RELOADRES_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Boolean PageStateIsShow(::System::Int32 E9D3D0E97EBA6B5F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_PAGESTATEISSHOW_OFFSET))(this, E9D3D0E97EBA6B5F);
		}

		::System::Void DoLua(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_DOLUA_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void OpenLogoViewByMock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_OPENLOGOVIEWBYMOCK_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* LuaFileLoader(::System::String*& E72BDBB74FF9E4A2)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_LUAFILELOADER_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void __iFixBaseProxy_OnLevelPrepare(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_ONLEVELPREPARE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_INIT_OFFSET))(this);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_LATETICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_LATETICK_OFFSET))(this);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void InputDispatch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_INPUTDISPATCH_OFFSET))(this);
		}

		::System::Void Reinit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_REINIT_OFFSET))(this);
		}

		::System::Void InitOnConnect(::System::Boolean B5B2C6639060077F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_INITONCONNECT_OFFSET))(this, B5B2C6639060077F);
		}

		::XLua::LuaTable* GetMsgBus()
		{
			return ((::XLua::LuaTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_GETMSGBUS_OFFSET))(this);
		}

		::System::String* GetLuaStackTrace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_GETLUASTACKTRACE_OFFSET))(this);
		}

		::System::Boolean PageIsShowing(::System::String* AEBB51D65F9A00FF, ::System::String* BDA6F4DEDCFDB3A4, ::System::Boolean BAA2A348CFEC2210)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_PAGEISSHOWING_OFFSET))(this, AEBB51D65F9A00FF, BDA6F4DEDCFDB3A4, BAA2A348CFEC2210);
		}

		::System::Void ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_CLEARONBACKHOME_OFFSET))(this);
		}

		::XLua::LuaEnv* GetLuaEnv()
		{
			return ((::XLua::LuaEnv*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_GETLUAENV_OFFSET))(this);
		}

		::System::Void ClearUIOnReLogin(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_CLEARUIONRELOGIN_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnLevelPrepare(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_ONLEVELPREPARE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void __iFixBaseProxy_ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET))(this);
		}

		static ::System::String* GetPathName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_GETPATHNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void __iFixBaseProxy_ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET))(this);
		}

		::miHoYo::LuaFunctionRegister* get_LuaFunctionRegister()
		{
			return ((::miHoYo::LuaFunctionRegister*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_GET_LUAFUNCTIONREGISTER_OFFSET))(this);
		}

		::System::Void OpenLuaUI(::miHoYo::HYG::LuaUIType FD48CF8F1388F1E8, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LuaUIType, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_OPENLUAUI_OFFSET))(this, FD48CF8F1388F1E8, ADEAA7EFA6EC9F9F);
		}

		::Il2CppArray<::System::Object*>* DoLuaStr(::System::String* FBCCEC768C1F91E7)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_DOLUASTR_OFFSET))(this, FBCCEC768C1F91E7);
		}

		::System::Boolean get_LuaClearOver()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_GET_LUACLEAROVER_OFFSET))(this);
		}

		::System::Void DisposeLuaEnv()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_DISPOSELUAENV_OFFSET))(this);
		}

		::System::Void ReinitUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_REINITUI_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_TICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnLevelDestroy(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_CLEARONLEVELDESTROY_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean PageIsShowing_1(::System::Int32 E9D3D0E97EBA6B5F, ::System::Int32 F8636BC1ECBE1D2D, ::System::Boolean BAA2A348CFEC2210)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_PAGEISSHOWING_1_OFFSET))(this, E9D3D0E97EBA6B5F, F8636BC1ECBE1D2D, BAA2A348CFEC2210);
		}

		::System::Void OnGameSceneDeactivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_ONGAMESCENEDEACTIVATE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void __iFixBaseProxy_InitOnConnect(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_INITONCONNECT_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_DESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void OpenLogoView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_OPENLOGOVIEW_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* FixLuaFile(::System::String* ADC31368E66C833F)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER_FIXLUAFILE_OFFSET))(this, ADC31368E66C833F);
		}

		::System::Void __iFixBaseProxy_OnGameSceneDeactivate(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER___IFIXBASEPROXY_ONGAMESCENEDEACTIVATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void _Destroy_b__43_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAMANAGER__DESTROY_B__43_0_OFFSET))(this);
		}
	};
}
