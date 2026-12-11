#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BASEMODULE_CLEARMODULEONBACKHOME_OFFSET UNITYSDK_OFFSET(0x6920090)
#define MIHOYO_HYG_BASEMODULE_CLEARMODULEONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x6920390)
#define MIHOYO_HYG_BASEMODULE_CLEARMODULEONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x691FC60)
#define MIHOYO_HYG_BASEMODULE_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0x691FEC0)
#define MIHOYO_HYG_BASEMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x691F7C0)
#define MIHOYO_HYG_BASEMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0x69202F0)
#define MIHOYO_HYG_BASEMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0x69204C0)
#define MIHOYO_HYG_BASEMODULE_INITMODULEONLEVELINIT_OFFSET UNITYSDK_OFFSET(0x691FF60)
#define MIHOYO_HYG_BASEMODULE_INITONLEVELINIT_OFFSET UNITYSDK_OFFSET(0x691FB20)
#define MIHOYO_HYG_BASEMODULE_NOTIFYMODULESONGAMESCENEACTIVATE_OFFSET UNITYSDK_OFFSET(0x69201C0)
#define MIHOYO_HYG_BASEMODULE_NOTIFYMODULESONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x691F860)
#define MIHOYO_HYG_BASEMODULE_ONGAMESCENEACTIVATE_OFFSET UNITYSDK_OFFSET(0x691FD90)
#define MIHOYO_HYG_BASEMODULE_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x691FBC0)
#define MIHOYO_HYG_BASEMODULE_SNAPSHOTMODULES_OFFSET UNITYSDK_OFFSET(0x691F990)
#define MIHOYO_HYG_BASEMODULE__CCTOR_OFFSET UNITYSDK_OFFSET(0x691FE30)
#define MIHOYO_HYG_BASEMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x691FA80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BaseModule_TypeDefinitionIndex = 32190;

	class BaseModule : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::BaseModule*>** StaticGet_globalModules()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::BaseModule*>**)Il2CppClass::FromTypeDefinitionIndex(BaseModule_TypeDefinitionIndex)->GetStaticField(0x18160, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE__CCTOR_OFFSET))();
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		static ::System::Void NotifyModulesOnGameSceneDeactivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_NOTIFYMODULESONGAMESCENEDEACTIVATE_OFFSET))(A36DA081A8D8D37C);
		}

		::System::Void InitOnLevelInit(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_INITONLEVELINIT_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void OnGameSceneDeactivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_ONGAMESCENEDEACTIVATE_OFFSET))(this, A36DA081A8D8D37C);
		}

		static ::System::Void ClearModuleOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_CLEARMODULEONLEVELDESTROY_OFFSET))(A36DA081A8D8D37C);
		}

		::System::Void OnGameSceneActivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_ONGAMESCENEACTIVATE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_CLEARONBACKHOME_OFFSET))(this);
		}

		static ::Il2CppArray<::miHoYo::HYG::BaseModule*>* SnapshotModules()
		{
			return ((::Il2CppArray<::miHoYo::HYG::BaseModule*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_SNAPSHOTMODULES_OFFSET))();
		}

		static ::System::Void InitModuleOnLevelInit(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_INITMODULEONLEVELINIT_OFFSET))(A36DA081A8D8D37C);
		}

		static ::System::Void ClearModuleOnBackHome()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_CLEARMODULEONBACKHOME_OFFSET))();
		}

		static ::System::Void NotifyModulesOnGameSceneActivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_NOTIFYMODULESONGAMESCENEACTIVATE_OFFSET))(A36DA081A8D8D37C);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_CREATE_OFFSET))(this);
		}

		static ::System::Void ClearModuleOnDisconnect()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_CLEARMODULEONDISCONNECT_OFFSET))();
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMODULE_DESTROY_OFFSET))(this);
		}
	};
}
