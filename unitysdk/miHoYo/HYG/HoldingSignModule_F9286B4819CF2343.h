#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PublishHoldingSignDataRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_HOLDINGSIGNMODULE_F9286B4819CF2343_FE67F7B584068D4A_OFFSET UNITYSDK_OFFSET(0x8B70E40)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_F9286B4819CF2343__CTOR_OFFSET UNITYSDK_OFFSET(0x8B70E30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HoldingSignModule_F9286B4819CF2343_TypeDefinitionIndex = 20595;

	class HoldingSignModule_F9286B4819CF2343 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_F9286B4819CF2343__CTOR_OFFSET))(this);
		}

		::System::Void FE67F7B584068D4A(::Proto::PublishHoldingSignDataRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PublishHoldingSignDataRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_F9286B4819CF2343_FE67F7B584068D4A_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
