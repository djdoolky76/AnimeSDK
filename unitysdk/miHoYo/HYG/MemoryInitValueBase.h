#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_MEMORYINITVALUEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC14C750)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryInitValueBase_TypeDefinitionIndex = 11729;

	class MemoryInitValueBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEBASE__CTOR_OFFSET))(this);
		}
	};
}
