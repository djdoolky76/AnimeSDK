#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class BlendFertilizerCancelRsp; }
namespace System { class Action; }

#define BACCC16CCDA9D67C_B288CDD32853BF33_BF6269E0D82EFA70_OFFSET UNITYSDK_OFFSET(0xCF0E5A0)
#define BACCC16CCDA9D67C_B288CDD32853BF33__CTOR_OFFSET UNITYSDK_OFFSET(0xCF0D940)

inline static constexpr unsigned int BACCC16CCDA9D67C_B288CDD32853BF33_TypeDefinitionIndex = 16782;

class BACCC16CCDA9D67C_B288CDD32853BF33 : public ::System::Object
{
public:
	::System::Action* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACCC16CCDA9D67C_B288CDD32853BF33__CTOR_OFFSET))(this);
	}

	::System::Void BF6269E0D82EFA70(::Proto::BlendFertilizerCancelRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BlendFertilizerCancelRsp*))((::PBYTE)hIl2Cpp + BACCC16CCDA9D67C_B288CDD32853BF33_BF6269E0D82EFA70_OFFSET))(this, B211F7802949BF11);
	}
};
