#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GalaxyPositionBase.h"

namespace miHoYo::HYG { class PositionInfoBase; }

#define MIHOYO_HYG_GALAXYSTATICPOSITION_ISEQUAL_OFFSET UNITYSDK_OFFSET(0x8E8A0B0)
#define MIHOYO_HYG_GALAXYSTATICPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8E8A2C0)
#define MIHOYO_HYG_GALAXYSTATICPOSITION___IFIXBASEPROXY_ISEQUAL_OFFSET UNITYSDK_OFFSET(0x8E8A0A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalaxyStaticPosition_TypeDefinitionIndex = 21649;

	class GalaxyStaticPosition : public ::miHoYo::HYG::GalaxyPositionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOSITION__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_IsEqual(::miHoYo::HYG::PositionInfoBase* BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PositionInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOSITION___IFIXBASEPROXY_ISEQUAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean IsEqual(::miHoYo::HYG::PositionInfoBase* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PositionInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALAXYSTATICPOSITION_ISEQUAL_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
