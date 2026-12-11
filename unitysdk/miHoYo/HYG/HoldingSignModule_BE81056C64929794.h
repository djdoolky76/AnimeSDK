#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StopPublishHoldingSignDataRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_HOLDINGSIGNMODULE_BE81056C64929794_A2BD3DEC4416A8EC_OFFSET UNITYSDK_OFFSET(0x8B70F70)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_BE81056C64929794__CTOR_OFFSET UNITYSDK_OFFSET(0x8B6EC40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HoldingSignModule_BE81056C64929794_TypeDefinitionIndex = 20596;

	class HoldingSignModule_BE81056C64929794 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_BE81056C64929794__CTOR_OFFSET))(this);
		}

		::System::Void A2BD3DEC4416A8EC(::Proto::StopPublishHoldingSignDataRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopPublishHoldingSignDataRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_BE81056C64929794_A2BD3DEC4416A8EC_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
