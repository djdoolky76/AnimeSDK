#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSelectPartnerRsp; }
namespace System { class Action; }

#define F562AC3D20622DF7_ADD53A6AEB521F22_E8A3B7F47AB67CA3_OFFSET UNITYSDK_OFFSET(0xA0D8D80)
#define F562AC3D20622DF7_ADD53A6AEB521F22__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D8C40)

inline static constexpr unsigned int F562AC3D20622DF7_ADD53A6AEB521F22_TypeDefinitionIndex = 23796;

class F562AC3D20622DF7_ADD53A6AEB521F22 : public ::System::Object
{
public:
	::System::Action* B3D271288425E9AB; // 0x10
	::System::UInt32 B788E12567C9D8B4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F562AC3D20622DF7_ADD53A6AEB521F22__CTOR_OFFSET))(this);
	}

	::System::Void E8A3B7F47AB67CA3(::Proto::NpcSelectPartnerRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerRsp*))((::PBYTE)hIl2Cpp + F562AC3D20622DF7_ADD53A6AEB521F22_E8A3B7F47AB67CA3_OFFSET))(this, B211F7802949BF11);
	}
};
