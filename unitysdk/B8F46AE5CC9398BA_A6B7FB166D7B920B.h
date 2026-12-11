#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SecretSantaReportRsp; }
namespace System { template <typename T> class Action_1; }

#define B8F46AE5CC9398BA_A6B7FB166D7B920B_A169519747287E1B_OFFSET UNITYSDK_OFFSET(0x8937F30)
#define B8F46AE5CC9398BA_A6B7FB166D7B920B__CTOR_OFFSET UNITYSDK_OFFSET(0x8935EB0)

inline static constexpr unsigned int B8F46AE5CC9398BA_A6B7FB166D7B920B_TypeDefinitionIndex = 19784;

class B8F46AE5CC9398BA_A6B7FB166D7B920B : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8F46AE5CC9398BA_A6B7FB166D7B920B__CTOR_OFFSET))(this);
	}

	::System::Void A169519747287E1B(::Proto::SecretSantaReportRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaReportRsp*))((::PBYTE)hIl2Cpp + B8F46AE5CC9398BA_A6B7FB166D7B920B_A169519747287E1B_OFFSET))(this, B211F7802949BF11);
	}
};
