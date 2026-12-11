#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/GlobalPropertySetter_Property.h"

#define MIHOYO_HYG_GLOBALPROPERTYSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8985E00)
#define MIHOYO_HYG_GLOBALPROPERTYSETTER_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x8985EA0)
#define MIHOYO_HYG_GLOBALPROPERTYSETTER_UPDATE_OFFSET UNITYSDK_OFFSET(0x8985FF0)
#define MIHOYO_HYG_GLOBALPROPERTYSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0x8985FD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalPropertySetter_TypeDefinitionIndex = 19953;

	class GlobalPropertySetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::GlobalPropertySetter_Property prop0; // 0x20
		::miHoYo::HYG::GlobalPropertySetter_Property prop1; // 0x58
		::miHoYo::HYG::GlobalPropertySetter_Property prop2; // 0x90
		::miHoYo::HYG::GlobalPropertySetter_Property prop3; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYSETTER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYSETTER_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYSETTER_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYSETTER_UPDATEMATERIAL_OFFSET))(this);
		}
	};
}
