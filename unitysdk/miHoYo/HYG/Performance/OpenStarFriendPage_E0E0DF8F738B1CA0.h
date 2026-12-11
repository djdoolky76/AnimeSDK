#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENSTARFRIENDPAGE_E0E0DF8F738B1CA0_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0x88A0D40)
#define MIHOYO_HYG_PERFORMANCE_OPENSTARFRIENDPAGE_E0E0DF8F738B1CA0__CTOR_OFFSET UNITYSDK_OFFSET(0x88A0CB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenStarFriendPage_E0E0DF8F738B1CA0_TypeDefinitionIndex = 19520;

	class OpenStarFriendPage_E0E0DF8F738B1CA0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSTARFRIENDPAGE_E0E0DF8F738B1CA0__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENSTARFRIENDPAGE_E0E0DF8F738B1CA0_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
