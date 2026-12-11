#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_GRAPHGRADEVOLATILEDEFAULTCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3F360)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphGradeVolatileDefaultCache_TypeDefinitionIndex = 23447;

	class GraphGradeVolatileDefaultCache : public ::System::Object
	{
	public:
		::System::UInt32 version; // 0x10
		::System::Int32 defaultGradeEnum; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEVOLATILEDEFAULTCACHE__CTOR_OFFSET))(this);
		}
	};
}
