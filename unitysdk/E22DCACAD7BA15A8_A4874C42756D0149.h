#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define E22DCACAD7BA15A8_A4874C42756D0149_A2B3844577963A98_OFFSET UNITYSDK_OFFSET(0xC0E4020)
#define E22DCACAD7BA15A8_A4874C42756D0149__CTOR_OFFSET UNITYSDK_OFFSET(0xC0E2C70)

inline static constexpr unsigned int E22DCACAD7BA15A8_A4874C42756D0149_TypeDefinitionIndex = 11534;

class E22DCACAD7BA15A8_A4874C42756D0149 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::System::Action_1<::System::Boolean>* A887F9E0204CEED3; // 0x18
	::System::Int32 E4858B548522F42B; // 0x20
	::System::Boolean E97C5716DDB47F47; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E22DCACAD7BA15A8_A4874C42756D0149__CTOR_OFFSET))(this);
	}

	::System::Void A2B3844577963A98(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E22DCACAD7BA15A8_A4874C42756D0149_A2B3844577963A98_OFFSET))(this, B43ACA30C7AD4716);
	}
};
