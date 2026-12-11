#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

#define MIHOYO_HYG_GMMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xC35BB10)
#define MIHOYO_HYG_GMMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xC35BA20)
#define MIHOYO_HYG_GMMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xC35BBB0)
#define MIHOYO_HYG_GMMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC35BAD0)
#define MIHOYO_HYG_GMMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xC35BB00)
#define MIHOYO_HYG_GMMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xC35BAC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GMModule_TypeDefinitionIndex = 12366;

	class GMModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GMMODULE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GMMODULE_CREATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GMMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GMMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GMMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GMMODULE_DESTROY_OFFSET))(this);
		}
	};
}
