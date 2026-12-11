#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpgradePlantLevelRsp; }
namespace System { template <typename T> class Action_1; }

#define B03470002BF5AFEB_E273FA8469DAC187_A4777C9E89F8147A_OFFSET UNITYSDK_OFFSET(0xC918AC0)
#define B03470002BF5AFEB_E273FA8469DAC187__CTOR_OFFSET UNITYSDK_OFFSET(0xC918AB0)

inline static constexpr unsigned int B03470002BF5AFEB_E273FA8469DAC187_TypeDefinitionIndex = 14875;

class B03470002BF5AFEB_E273FA8469DAC187 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B03470002BF5AFEB_E273FA8469DAC187__CTOR_OFFSET))(this);
	}

	::System::Void A4777C9E89F8147A(::Proto::UpgradePlantLevelRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpgradePlantLevelRsp*))((::PBYTE)hIl2Cpp + B03470002BF5AFEB_E273FA8469DAC187_A4777C9E89F8147A_OFFSET))(this, B211F7802949BF11);
	}
};
