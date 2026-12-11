#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F9D545FA689457FD;
namespace Proto { class StallRedeemedStatusRsp; }
namespace System { template <typename T> class Action_1; }

#define F9D545FA689457FD_F7FC3B79BB18F758_A67B9AFC18560477_OFFSET UNITYSDK_OFFSET(0x8BE3A30)
#define F9D545FA689457FD_F7FC3B79BB18F758__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE37B0)

inline static constexpr unsigned int F9D545FA689457FD_F7FC3B79BB18F758_TypeDefinitionIndex = 20766;

class F9D545FA689457FD_F7FC3B79BB18F758 : public ::System::Object
{
public:
	::F9D545FA689457FD* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9D545FA689457FD_F7FC3B79BB18F758__CTOR_OFFSET))(this);
	}

	::System::Void A67B9AFC18560477(::Proto::StallRedeemedStatusRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemedStatusRsp*))((::PBYTE)hIl2Cpp + F9D545FA689457FD_F7FC3B79BB18F758_A67B9AFC18560477_OFFSET))(this, B211F7802949BF11);
	}
};
