#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ETimeMappingType.h"

class A9709DBFAB2DE444;

#define MIHOYO_HYG_SETTIMEMAPPINGIMPLDATA_CREATERUNTIMEIMPL_OFFSET UNITYSDK_OFFSET(0xB706900)
#define MIHOYO_HYG_SETTIMEMAPPINGIMPLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB7068F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SetTimeMappingImplData_TypeDefinitionIndex = 8515;

	class SetTimeMappingImplData : public ::System::Object
	{
	public:
		::miHoYo::HYG::ETimeMappingType MappingType; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTIMEMAPPINGIMPLDATA__CTOR_OFFSET))(this);
		}

		::A9709DBFAB2DE444* CreateRuntimeImpl()
		{
			return ((::A9709DBFAB2DE444*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTIMEMAPPINGIMPLDATA_CREATERUNTIMEIMPL_OFFSET))(this);
		}
	};
}
