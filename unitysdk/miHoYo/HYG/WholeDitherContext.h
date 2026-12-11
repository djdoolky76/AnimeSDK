#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class DitherShapeConfig; }

#define MIHOYO_HYG_WHOLEDITHERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xAEA1030)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WholeDitherContext_TypeDefinitionIndex = 5560;

	class WholeDitherContext : public ::System::Object
	{
	public:
		::System::String* contextName; // 0x10
		::miHoYo::HYG::DitherShapeConfig* shapeConfig; // 0x18
		::System::Boolean ignoreDitherTag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WHOLEDITHERCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
