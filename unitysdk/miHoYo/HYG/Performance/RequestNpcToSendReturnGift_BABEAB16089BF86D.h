#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_REQUESTNPCTOSENDRETURNGIFT_BABEAB16089BF86D_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xB0BEFE0)
#define MIHOYO_HYG_PERFORMANCE_REQUESTNPCTOSENDRETURNGIFT_BABEAB16089BF86D__CTOR_OFFSET UNITYSDK_OFFSET(0xB0BEFD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int RequestNpcToSendReturnGift_BABEAB16089BF86D_TypeDefinitionIndex = 6207;

	class RequestNpcToSendReturnGift_BABEAB16089BF86D : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REQUESTNPCTOSENDRETURNGIFT_BABEAB16089BF86D__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::System::Int32 F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_REQUESTNPCTOSENDRETURNGIFT_BABEAB16089BF86D_ABBFE588A89A454F_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
