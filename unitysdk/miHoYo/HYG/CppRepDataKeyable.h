#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CppRepData.h"

#define MIHOYO_HYG_CPPREPDATAKEYABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD4AF00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CppRepDataKeyable_TypeDefinitionIndex = 10618;

	class CppRepDataKeyable : public ::miHoYo::HYG::CppRepData
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CPPREPDATAKEYABLE__CTOR_OFFSET))(this);
		}
	};
}
