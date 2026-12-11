#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSelectPartnerRsp; }
namespace System { class Action; }

#define F562AC3D20622DF7_EDC7E1C74EF33E73_ECAC66F7DC89CA16_OFFSET UNITYSDK_OFFSET(0xA0D9070)
#define F562AC3D20622DF7_EDC7E1C74EF33E73__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D8D70)

inline static constexpr unsigned int F562AC3D20622DF7_EDC7E1C74EF33E73_TypeDefinitionIndex = 23797;

class F562AC3D20622DF7_EDC7E1C74EF33E73 : public ::System::Object
{
public:
	::System::Action* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F562AC3D20622DF7_EDC7E1C74EF33E73__CTOR_OFFSET))(this);
	}

	::System::Void ECAC66F7DC89CA16(::Proto::NpcSelectPartnerRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcSelectPartnerRsp*))((::PBYTE)hIl2Cpp + F562AC3D20622DF7_EDC7E1C74EF33E73_ECAC66F7DC89CA16_OFFSET))(this, B211F7802949BF11);
	}
};
