#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_GALACTICBAZAARDANCESELECTMUSICPAGECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBCAE0A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int GalacticBazaarDanceSelectMusicPageCallback_TypeDefinitionIndex = 10420;

	class GalacticBazaarDanceSelectMusicPageCallback : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* onResult; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_GALACTICBAZAARDANCESELECTMUSICPAGECALLBACK__CTOR_OFFSET))(this);
		}
	};
}
