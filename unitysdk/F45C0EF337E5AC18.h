#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B2DCC0B44010BCE7;
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define F45C0EF337E5AC18_A9783BA7690363C7_OFFSET UNITYSDK_OFFSET(0xCF96870)
#define F45C0EF337E5AC18_B5C226A2F9AA4844_OFFSET UNITYSDK_OFFSET(0xCF96840)
#define F45C0EF337E5AC18_E4489A11A3F417BF_OFFSET UNITYSDK_OFFSET(0xCF96830)
#define F45C0EF337E5AC18_F25DDF9D56C93A7E_OFFSET UNITYSDK_OFFSET(0xCF96850)
#define F45C0EF337E5AC18__CTOR_OFFSET UNITYSDK_OFFSET(0xCF96860)

inline static constexpr unsigned int F45C0EF337E5AC18_TypeDefinitionIndex = 17015;

class F45C0EF337E5AC18 : public ::System::Object
{
public:
	::miHoYo::HYG::Performance::PerformanceManager* F36F4EC47A216C5A; // 0x10
	::B2DCC0B44010BCE7* BE0F3197286C79B5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F45C0EF337E5AC18__CTOR_OFFSET))(this);
	}

	::System::Void E4489A11A3F417BF(::miHoYo::HYG::Performance::PerformanceManager* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PerformanceManager*))((::PBYTE)hIl2Cpp + F45C0EF337E5AC18_E4489A11A3F417BF_OFFSET))(this, E195662459BB85EA);
	}

	::B2DCC0B44010BCE7* B5C226A2F9AA4844()
	{
		return ((::B2DCC0B44010BCE7*(*)(::PVOID))((::PBYTE)hIl2Cpp + F45C0EF337E5AC18_B5C226A2F9AA4844_OFFSET))(this);
	}

	::System::Void F25DDF9D56C93A7E(::B2DCC0B44010BCE7* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::B2DCC0B44010BCE7*))((::PBYTE)hIl2Cpp + F45C0EF337E5AC18_F25DDF9D56C93A7E_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Performance::PerformanceManager* A9783BA7690363C7()
	{
		return ((::miHoYo::HYG::Performance::PerformanceManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + F45C0EF337E5AC18_A9783BA7690363C7_OFFSET))(this);
	}
};
