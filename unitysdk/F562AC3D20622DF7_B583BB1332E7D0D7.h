#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F562AC3D20622DF7;
namespace Proto { class NpcSetPartnerStatusRsp; }
namespace System { class Action; }

#define F562AC3D20622DF7_B583BB1332E7D0D7_B52648399F5C0E68_OFFSET UNITYSDK_OFFSET(0xA0D9090)
#define F562AC3D20622DF7_B583BB1332E7D0D7__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D7750)

inline static constexpr unsigned int F562AC3D20622DF7_B583BB1332E7D0D7_TypeDefinitionIndex = 23798;

class F562AC3D20622DF7_B583BB1332E7D0D7 : public ::System::Object
{
public:
	::System::Action* E72EDA4EF58A5DCB; // 0x10
	::F562AC3D20622DF7* BC616BB28EA26010; // 0x18
	::System::UInt32 B788E12567C9D8B4; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F562AC3D20622DF7_B583BB1332E7D0D7__CTOR_OFFSET))(this);
	}

	::System::Void B52648399F5C0E68(::Proto::NpcSetPartnerStatusRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcSetPartnerStatusRsp*))((::PBYTE)hIl2Cpp + F562AC3D20622DF7_B583BB1332E7D0D7_B52648399F5C0E68_OFFSET))(this, B211F7802949BF11);
	}
};
