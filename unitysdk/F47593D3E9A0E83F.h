#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B3F085F569981C0F.h"

class EADD547BFCB0537C;
namespace miHoYo::HYG::LevelFlow { class CfgFlowBase; }
namespace miHoYo::HYG::LevelFlow { class CfgSubFlow; }

#define F47593D3E9A0E83F_A55FA1A4A8540FAD_OFFSET UNITYSDK_OFFSET(0xABD5510)
#define F47593D3E9A0E83F__CTOR_OFFSET UNITYSDK_OFFSET(0xABD55C0)

inline static constexpr unsigned int F47593D3E9A0E83F_TypeDefinitionIndex = 4452;

class F47593D3E9A0E83F : public ::B3F085F569981C0F
{
public:
	::miHoYo::HYG::LevelFlow::CfgSubFlow* A3BB5A6138E141F5; // 0x28

	::System::Void _ctor(::miHoYo::HYG::LevelFlow::CfgFlowBase* A9FF222B598023D1, ::EADD547BFCB0537C* B809A3C0F078FED2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LevelFlow::CfgFlowBase*, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + F47593D3E9A0E83F__CTOR_OFFSET))(this, A9FF222B598023D1, B809A3C0F078FED2);
	}

	::System::Void A55FA1A4A8540FAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F47593D3E9A0E83F_A55FA1A4A8540FAD_OFFSET))(this);
	}
};
