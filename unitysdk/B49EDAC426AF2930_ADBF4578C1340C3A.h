#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B49EDAC426AF2930;
namespace Proto { class StarExpressClaimRiderRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define B49EDAC426AF2930_ADBF4578C1340C3A_F4E85BCD5196E126_OFFSET UNITYSDK_OFFSET(0xC2803F0)
#define B49EDAC426AF2930_ADBF4578C1340C3A__CTOR_OFFSET UNITYSDK_OFFSET(0xC279FC0)

inline static constexpr unsigned int B49EDAC426AF2930_ADBF4578C1340C3A_TypeDefinitionIndex = 12103;

class B49EDAC426AF2930_ADBF4578C1340C3A : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::B49EDAC426AF2930* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_ADBF4578C1340C3A__CTOR_OFFSET))(this);
	}

	::System::Void F4E85BCD5196E126(::Proto::StarExpressClaimRiderRewardRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardRsp*))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_ADBF4578C1340C3A_F4E85BCD5196E126_OFFSET))(this, B211F7802949BF11);
	}
};
