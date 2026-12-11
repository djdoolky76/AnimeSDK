#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Consideration.h"

#define MIHOYO_HYG_CONSIDERATIONCONSTANT_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xC9F0EC0)
#define MIHOYO_HYG_CONSIDERATIONCONSTANT__CTOR_OFFSET UNITYSDK_OFFSET(0xC9F0EB0)
#define MIHOYO_HYG_CONSIDERATIONCONSTANT___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xC9F0EA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConsiderationConstant_TypeDefinitionIndex = 15208;

	class ConsiderationConstant : public ::miHoYo::HYG::Consideration
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONCONSTANT__CTOR_OFFSET))(this);
		}

		::System::Single __iFixBaseProxy_InternalCalculate(::System::Single BB578268137759BE)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONCONSTANT___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Single InternalCalculate(::System::Single ED98CF975E7FF3B0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONCONSTANT_INTERNALCALCULATE_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
