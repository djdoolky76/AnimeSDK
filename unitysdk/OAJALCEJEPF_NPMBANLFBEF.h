#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OAJALCEJEPF;
namespace System { class Action; }

#define OAJALCEJEPF_NPMBANLFBEF_BHHLOIFFKIN_OFFSET UNITYSDK_OFFSET(0x11834B00)
#define OAJALCEJEPF_NPMBANLFBEF_FMENOALDGOG_OFFSET UNITYSDK_OFFSET(0x11834AB0)
#define OAJALCEJEPF_NPMBANLFBEF_KJDDIADIBBP_OFFSET UNITYSDK_OFFSET(0x11834B20)
#define OAJALCEJEPF_NPMBANLFBEF__CTOR_OFFSET UNITYSDK_OFFSET(0x11834AA0)

inline static constexpr unsigned int OAJALCEJEPF_NPMBANLFBEF_TypeDefinitionIndex = 87139;

class OAJALCEJEPF_NPMBANLFBEF : public ::System::Object
{
public:
	::OAJALCEJEPF* FNBOEMNMCMG; // 0x10
	::System::Action* AOKGFCOEGFG; // 0x18
	::System::Action* ACBDJJOGBAA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJALCEJEPF_NPMBANLFBEF__CTOR_OFFSET))(this);
	}

	::System::Void FMENOALDGOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJALCEJEPF_NPMBANLFBEF_FMENOALDGOG_OFFSET))(this);
	}

	::System::Void BHHLOIFFKIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJALCEJEPF_NPMBANLFBEF_BHHLOIFFKIN_OFFSET))(this);
	}

	::System::Void KJDDIADIBBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJALCEJEPF_NPMBANLFBEF_KJDDIADIBBP_OFFSET))(this);
	}
};
