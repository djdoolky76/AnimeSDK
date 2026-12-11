#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B860B4929746AC2F;
namespace Proto { class CurioShopGetDataRsp; }
namespace Proto { class CurioShopGoodsData; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B860B4929746AC2F_FB952CAB4B8B42BB_E1EC09DABEA78B47_OFFSET UNITYSDK_OFFSET(0xD4C3080)
#define B860B4929746AC2F_FB952CAB4B8B42BB__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C25B0)

inline static constexpr unsigned int B860B4929746AC2F_FB952CAB4B8B42BB_TypeDefinitionIndex = 18744;

class B860B4929746AC2F_FB952CAB4B8B42BB : public ::System::Object
{
public:
	::B860B4929746AC2F* BC616BB28EA26010; // 0x10
	::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>*>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_FB952CAB4B8B42BB__CTOR_OFFSET))(this);
	}

	::System::Void E1EC09DABEA78B47(::Proto::CurioShopGetDataRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataRsp*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_FB952CAB4B8B42BB_E1EC09DABEA78B47_OFFSET))(this, B211F7802949BF11);
	}
};
