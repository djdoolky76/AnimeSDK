#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace miHoYo::HYG::Performance { class CfgStartParallel; }

#define AF19E19D2FB2641B_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xB020600)
#define AF19E19D2FB2641B_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xB0204E0)
#define AF19E19D2FB2641B_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xB020440)
#define AF19E19D2FB2641B_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xB020610)
#define AF19E19D2FB2641B__CTOR_OFFSET UNITYSDK_OFFSET(0xB020620)

inline static constexpr unsigned int AF19E19D2FB2641B_TypeDefinitionIndex = 5938;

class AF19E19D2FB2641B : public ::E1707F8DE9157401
{
public:
	::miHoYo::HYG::Performance::CfgStartParallel* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgStartParallel* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgStartParallel*))((::PBYTE)hIl2Cpp + AF19E19D2FB2641B__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF19E19D2FB2641B_E7664751FBD1B55C_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF19E19D2FB2641B_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF19E19D2FB2641B_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF19E19D2FB2641B_F062A72C76D23DBA_OFFSET))(this);
	}
};
