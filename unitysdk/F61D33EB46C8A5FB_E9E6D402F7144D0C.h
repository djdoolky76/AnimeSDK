#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F61D33EB46C8A5FB;
namespace Proto { class GadgetInteractRsp; }

#define F61D33EB46C8A5FB_E9E6D402F7144D0C_E4203D990F0AC8D4_OFFSET UNITYSDK_OFFSET(0x8E68E30)
#define F61D33EB46C8A5FB_E9E6D402F7144D0C__CTOR_OFFSET UNITYSDK_OFFSET(0x8E68D80)

inline static constexpr unsigned int F61D33EB46C8A5FB_E9E6D402F7144D0C_TypeDefinitionIndex = 21556;

class F61D33EB46C8A5FB_E9E6D402F7144D0C : public ::System::Object
{
public:
	::F61D33EB46C8A5FB* BC616BB28EA26010; // 0x10
	::System::UInt64 FFD02C3754DD2B09; // 0x18
	::System::UInt64 BA5D5CDA73A672EC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F61D33EB46C8A5FB_E9E6D402F7144D0C__CTOR_OFFSET))(this);
	}

	::System::Void E4203D990F0AC8D4(::Proto::GadgetInteractRsp* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractRsp*))((::PBYTE)hIl2Cpp + F61D33EB46C8A5FB_E9E6D402F7144D0C_E4203D990F0AC8D4_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
