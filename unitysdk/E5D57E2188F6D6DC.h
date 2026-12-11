#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B3F085F569981C0F.h"

class EADD547BFCB0537C;
namespace miHoYo::HYG::LevelFlow { class CfgFlowBase; }
namespace miHoYo::HYG::LevelFlow { class CfgSwitchInt; }

#define E5D57E2188F6D6DC_A55FA1A4A8540FAD_OFFSET UNITYSDK_OFFSET(0xD0F8220)
#define E5D57E2188F6D6DC__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F81A0)

inline static constexpr unsigned int E5D57E2188F6D6DC_TypeDefinitionIndex = 17285;

class E5D57E2188F6D6DC : public ::B3F085F569981C0F
{
public:
	::miHoYo::HYG::LevelFlow::CfgSwitchInt* A3BB5A6138E141F5; // 0x28

	::System::Void _ctor(::miHoYo::HYG::LevelFlow::CfgFlowBase* A9FF222B598023D1, ::EADD547BFCB0537C* B809A3C0F078FED2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LevelFlow::CfgFlowBase*, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + E5D57E2188F6D6DC__CTOR_OFFSET))(this, A9FF222B598023D1, B809A3C0F078FED2);
	}

	::System::Void A55FA1A4A8540FAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5D57E2188F6D6DC_A55FA1A4A8540FAD_OFFSET))(this);
	}
};
