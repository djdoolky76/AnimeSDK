#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AOTHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB555C90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AOTHelper_TypeDefinitionIndex = 7901;

	class AOTHelper : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AOTHELPER__CCTOR_OFFSET))();
		}
	};
}
