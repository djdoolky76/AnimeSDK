#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B8F46AE5CC9398BA;
namespace Proto { class SecretSantaSubmitGiftRsp; }
namespace System { template <typename T> class Action_1; }

#define B8F46AE5CC9398BA_E242B2CFCBB6D152_E7B056824EF412D1_OFFSET UNITYSDK_OFFSET(0x8937E70)
#define B8F46AE5CC9398BA_E242B2CFCBB6D152__CTOR_OFFSET UNITYSDK_OFFSET(0x89361A0)

inline static constexpr unsigned int B8F46AE5CC9398BA_E242B2CFCBB6D152_TypeDefinitionIndex = 19782;

class B8F46AE5CC9398BA_E242B2CFCBB6D152 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::B8F46AE5CC9398BA* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8F46AE5CC9398BA_E242B2CFCBB6D152__CTOR_OFFSET))(this);
	}

	::System::Void E7B056824EF412D1(::Proto::SecretSantaSubmitGiftRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftRsp*))((::PBYTE)hIl2Cpp + B8F46AE5CC9398BA_E242B2CFCBB6D152_E7B056824EF412D1_OFFSET))(this, B211F7802949BF11);
	}
};
