#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_ASPECTWH_GET_MINASPECT_OFFSET UNITYSDK_OFFSET(0x781EF0)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_ASPECTWH_GET_RATIO_OFFSET UNITYSDK_OFFSET(0x781E90)
#define MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_ASPECTWH_ODCHBIPPKIG_OFFSET UNITYSDK_OFFSET(0x13D21BD0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginAttachToCamera_AspectWH_TypeDefinitionIndex = 84598;

	struct alignas(4) MonoEffectPluginAttachToCamera_AspectWH
	{
		::System::Int32 W; // 0x10
		::System::Int32 H; // 0x14
		::System::Boolean IsAlign9; // 0x18

		::System::Single get_ratio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_ASPECTWH_GET_RATIO_OFFSET))(this);
		}

		::System::String* get_MinAspect()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_ASPECTWH_GET_MINASPECT_OFFSET))(this);
		}

		static ::System::Int32 ODCHBIPPKIG(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINATTACHTOCAMERA_ASPECTWH_ODCHBIPPKIG_OFFSET))(KMNMBHBFMAD, EHFMEBFEKIL);
		}
	};
}
