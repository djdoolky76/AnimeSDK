#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AbstractPlaneData.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"

#define MIHOYO_HYG_REGIONPLANEDATA_GET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0xD3FC8A0)
#define MIHOYO_HYG_REGIONPLANEDATA_GET_PLANESRC_OFFSET UNITYSDK_OFFSET(0xD3FC7E0)
#define MIHOYO_HYG_REGIONPLANEDATA_RESET_OFFSET UNITYSDK_OFFSET(0xD3FC7F0)
#define MIHOYO_HYG_REGIONPLANEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FC8C0)
#define MIHOYO_HYG_REGIONPLANEDATA___IFIXBASEPROXY_RESET_OFFSET UNITYSDK_OFFSET(0xD3FC8B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RegionPlaneData_TypeDefinitionIndex = 18390;

	class RegionPlaneData : public ::miHoYo::HYG::AbstractPlaneData
	{
	public:
		::System::UInt64 regionOwnerGuid; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REGIONPLANEDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::PlaneSrcType get_planeSrc()
		{
			return ((::miHoYo::HYG::PlaneSrcType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REGIONPLANEDATA_GET_PLANESRC_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REGIONPLANEDATA_RESET_OFFSET))(this);
		}

		::System::UInt64 get_planeEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REGIONPLANEDATA_GET_PLANEENTITYGUID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REGIONPLANEDATA___IFIXBASEPROXY_RESET_OFFSET))(this);
		}
	};
}
