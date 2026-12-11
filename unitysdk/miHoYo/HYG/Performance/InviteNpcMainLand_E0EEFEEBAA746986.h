#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class InviteNpcMainLandRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_INVITENPCMAINLAND_E0EEFEEBAA746986_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xBC9EF40)
#define MIHOYO_HYG_PERFORMANCE_INVITENPCMAINLAND_E0EEFEEBAA746986__CTOR_OFFSET UNITYSDK_OFFSET(0xBC9EF30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int InviteNpcMainLand_E0EEFEEBAA746986_TypeDefinitionIndex = 10391;

	class InviteNpcMainLand_E0EEFEEBAA746986 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INVITENPCMAINLAND_E0EEFEEBAA746986__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::Proto::InviteNpcMainLandRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::InviteNpcMainLandRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INVITENPCMAINLAND_E0EEFEEBAA746986_ABBFE588A89A454F_OFFSET))(this, B211F7802949BF11);
		}
	};
}
