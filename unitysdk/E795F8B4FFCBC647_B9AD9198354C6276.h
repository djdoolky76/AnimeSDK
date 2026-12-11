#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ToggleScarecrowDelegationRsp; }
namespace System { template <typename T> class Action_1; }

#define E795F8B4FFCBC647_B9AD9198354C6276_BEA4DE47493AF8A6_OFFSET UNITYSDK_OFFSET(0xD15E550)
#define E795F8B4FFCBC647_B9AD9198354C6276__CTOR_OFFSET UNITYSDK_OFFSET(0xD15E3E0)

inline static constexpr unsigned int E795F8B4FFCBC647_B9AD9198354C6276_TypeDefinitionIndex = 17450;

class E795F8B4FFCBC647_B9AD9198354C6276 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E795F8B4FFCBC647_B9AD9198354C6276__CTOR_OFFSET))(this);
	}

	::System::Void BEA4DE47493AF8A6(::Proto::ToggleScarecrowDelegationRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ToggleScarecrowDelegationRsp*))((::PBYTE)hIl2Cpp + E795F8B4FFCBC647_B9AD9198354C6276_BEA4DE47493AF8A6_OFFSET))(this, B211F7802949BF11);
	}
};
