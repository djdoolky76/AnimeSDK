#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_PLAYATL___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC5A5440)
#define MIHOYO_HYG_PERFORMANCE_PLAYATL___C__DISPLAYCLASS11_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC5A5690)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayATL___c__DisplayClass11_0_TypeDefinitionIndex = 13293;

	class PlayATL___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATL___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYATL___C__DISPLAYCLASS11_0__INVOKE_B__0_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
