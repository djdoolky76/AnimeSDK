#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseManager.h"

namespace System { class String; }

#define MIHOYO_HYG_GLOBALMANAGER_CACHELEVELRES_OFFSET UNITYSDK_OFFSET(0x6299470)
#define MIHOYO_HYG_GLOBALMANAGER_CLEARBEFORELEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x6298DD0)
#define MIHOYO_HYG_GLOBALMANAGER_CLEARCACHERES_OFFSET UNITYSDK_OFFSET(0x6298E70)
#define MIHOYO_HYG_GLOBALMANAGER_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0x62993D0)
#define MIHOYO_HYG_GLOBALMANAGER_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x6299510)
#define MIHOYO_HYG_GLOBALMANAGER_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x6298D30)
#define MIHOYO_HYG_GLOBALMANAGER_GET_TYPESTRING_OFFSET UNITYSDK_OFFSET(0x62991A0)
#define MIHOYO_HYG_GLOBALMANAGER_INITONCONNECT_OFFSET UNITYSDK_OFFSET(0x6299100)
#define MIHOYO_HYG_GLOBALMANAGER_INITONLEVELINIT_OFFSET UNITYSDK_OFFSET(0x62991F0)
#define MIHOYO_HYG_GLOBALMANAGER_ONGAMESCENEACTIVATE_OFFSET UNITYSDK_OFFSET(0x6299290)
#define MIHOYO_HYG_GLOBALMANAGER_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0x6298F10)
#define MIHOYO_HYG_GLOBALMANAGER_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0x6299050)
#define MIHOYO_HYG_GLOBALMANAGER_PRELOADRES_OFFSET UNITYSDK_OFFSET(0x6299330)
#define MIHOYO_HYG_GLOBALMANAGER_RELOADRES_OFFSET UNITYSDK_OFFSET(0x6298FB0)
#define MIHOYO_HYG_GLOBALMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x62990F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalManager_TypeDefinitionIndex = 26326;

	class GlobalManager : public ::miHoYo::HYG::BaseManager
	{
	public:
		::System::String* _typeString; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void ClearBeforeLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_CLEARBEFORELEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void ClearCacheRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_CLEARCACHERES_OFFSET))(this);
		}

		::System::Void OnGameSceneDeactivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_ONGAMESCENEDEACTIVATE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_RELOADRES_OFFSET))(this);
		}

		::System::Void OnLevelPrepare(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_ONLEVELPREPARE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void InitOnConnect(::System::Boolean B5B2C6639060077F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_INITONCONNECT_OFFSET))(this, B5B2C6639060077F);
		}

		::System::String* get_typeString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_GET_TYPESTRING_OFFSET))(this);
		}

		::System::Void InitOnLevelInit(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_INITONLEVELINIT_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void OnGameSceneActivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_ONGAMESCENEACTIVATE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void PreloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_PRELOADRES_OFFSET))(this);
		}

		::System::Void ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_CLEARONBACKHOME_OFFSET))(this);
		}

		::System::Void CacheLevelRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_CACHELEVELRES_OFFSET))(this);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALMANAGER_CLEARONDISCONNECT_OFFSET))(this);
		}
	};
}
