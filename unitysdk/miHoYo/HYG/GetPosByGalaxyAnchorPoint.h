#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GalaxyPositionBase.h"

namespace miHoYo::HYG { class PositionInfoBase; }

#define MIHOYO_HYG_GETPOSBYGALAXYANCHORPOINT_ISEQUAL_OFFSET UNITYSDK_OFFSET(0xC2C6C80)
#define MIHOYO_HYG_GETPOSBYGALAXYANCHORPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C6C10)
#define MIHOYO_HYG_GETPOSBYGALAXYANCHORPOINT___IFIXBASEPROXY_ISEQUAL_OFFSET UNITYSDK_OFFSET(0xC2C6C70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GetPosByGalaxyAnchorPoint_TypeDefinitionIndex = 12183;

	class GetPosByGalaxyAnchorPoint : public ::miHoYo::HYG::GalaxyPositionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETPOSBYGALAXYANCHORPOINT__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_IsEqual(::miHoYo::HYG::PositionInfoBase* BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PositionInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETPOSBYGALAXYANCHORPOINT___IFIXBASEPROXY_ISEQUAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean IsEqual(::miHoYo::HYG::PositionInfoBase* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PositionInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETPOSBYGALAXYANCHORPOINT_ISEQUAL_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
