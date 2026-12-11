#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B8F46AE5CC9398BA;
namespace Proto { class SecretSantaGetInfoRsp; }
namespace System { template <typename T> class Action_1; }

#define B8F46AE5CC9398BA_E89B8CFA4B9439AD_E03A7C6DA9B08EAF_OFFSET UNITYSDK_OFFSET(0x8937E10)
#define B8F46AE5CC9398BA_E89B8CFA4B9439AD__CTOR_OFFSET UNITYSDK_OFFSET(0x8935530)

inline static constexpr unsigned int B8F46AE5CC9398BA_E89B8CFA4B9439AD_TypeDefinitionIndex = 19781;

class B8F46AE5CC9398BA_E89B8CFA4B9439AD : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::B8F46AE5CC9398BA* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8F46AE5CC9398BA_E89B8CFA4B9439AD__CTOR_OFFSET))(this);
	}

	::System::Void E03A7C6DA9B08EAF(::Proto::SecretSantaGetInfoRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoRsp*))((::PBYTE)hIl2Cpp + B8F46AE5CC9398BA_E89B8CFA4B9439AD_E03A7C6DA9B08EAF_OFFSET))(this, B211F7802949BF11);
	}
};
