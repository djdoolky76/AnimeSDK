#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AbstractPlaneData.h"

#define MIHOYO_HYG_GENERICPLANEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8A7A520)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GenericPlaneData_TypeDefinitionIndex = 20343;

	class GenericPlaneData : public ::miHoYo::HYG::AbstractPlaneData
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENERICPLANEDATA__CTOR_OFFSET))(this);
		}
	};
}
