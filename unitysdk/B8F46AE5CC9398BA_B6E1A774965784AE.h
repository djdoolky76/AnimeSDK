#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B8F46AE5CC9398BA;
namespace Proto { class SecretSantaTakeGiftRsp; }
namespace System { template <typename T> class Action_1; }

#define B8F46AE5CC9398BA_B6E1A774965784AE_F146EEBE3EB0120C_OFFSET UNITYSDK_OFFSET(0x8937ED0)
#define B8F46AE5CC9398BA_B6E1A774965784AE__CTOR_OFFSET UNITYSDK_OFFSET(0x8936430)

inline static constexpr unsigned int B8F46AE5CC9398BA_B6E1A774965784AE_TypeDefinitionIndex = 19783;

class B8F46AE5CC9398BA_B6E1A774965784AE : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::B8F46AE5CC9398BA* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8F46AE5CC9398BA_B6E1A774965784AE__CTOR_OFFSET))(this);
	}

	::System::Void F146EEBE3EB0120C(::Proto::SecretSantaTakeGiftRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftRsp*))((::PBYTE)hIl2Cpp + B8F46AE5CC9398BA_B6E1A774965784AE_F146EEBE3EB0120C_OFFSET))(this, B211F7802949BF11);
	}
};
