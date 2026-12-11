#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F9D545FA689457FD;
namespace Proto { class StallRedeemRsp; }

#define F9D545FA689457FD_A02CC1B9428E0A2D_B58666F0F912BA44_OFFSET UNITYSDK_OFFSET(0x8BE3B60)
#define F9D545FA689457FD_A02CC1B9428E0A2D__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE34A0)

inline static constexpr unsigned int F9D545FA689457FD_A02CC1B9428E0A2D_TypeDefinitionIndex = 20767;

class F9D545FA689457FD_A02CC1B9428E0A2D : public ::System::Object
{
public:
	::F9D545FA689457FD* BC616BB28EA26010; // 0x10
	::System::UInt32 F9DDC8252BE69B4E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9D545FA689457FD_A02CC1B9428E0A2D__CTOR_OFFSET))(this);
	}

	::System::Void B58666F0F912BA44(::Proto::StallRedeemRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemRsp*))((::PBYTE)hIl2Cpp + F9D545FA689457FD_A02CC1B9428E0A2D_B58666F0F912BA44_OFFSET))(this, B211F7802949BF11);
	}
};
