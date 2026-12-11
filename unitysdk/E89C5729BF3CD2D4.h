#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/RuntimeTutorialNodeBase.h"

namespace miHoYo::HYG::Tutorial { class CfgTutorialNodeBase; }
namespace miHoYo::HYG::Tutorial { class TutorialGraph; }

#define E89C5729BF3CD2D4_A60CCD1416A3F790_OFFSET UNITYSDK_OFFSET(0x8B69F40)
#define E89C5729BF3CD2D4_BC9D33CCF7967AC0_OFFSET UNITYSDK_OFFSET(0x8B69DD0)
#define E89C5729BF3CD2D4_F22A1282E759772D_OFFSET UNITYSDK_OFFSET(0x8B69E70)
#define E89C5729BF3CD2D4_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0x8B69EA0)
#define E89C5729BF3CD2D4__CTOR_OFFSET UNITYSDK_OFFSET(0x8B69E80)

inline static constexpr unsigned int E89C5729BF3CD2D4_TypeDefinitionIndex = 20587;

class E89C5729BF3CD2D4 : public ::miHoYo::HYG::Tutorial::RuntimeTutorialNodeBase
{
public:
	::miHoYo::HYG::Tutorial::TutorialGraph* B9A794AB244D2AED; // 0x20
	::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* A3BB5A6138E141F5; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::CfgTutorialNodeBase*))((::PBYTE)hIl2Cpp + E89C5729BF3CD2D4__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::miHoYo::HYG::Tutorial::CfgTutorialNodeBase* BC9D33CCF7967AC0()
	{
		return ((::miHoYo::HYG::Tutorial::CfgTutorialNodeBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + E89C5729BF3CD2D4_BC9D33CCF7967AC0_OFFSET))(this);
	}

	::miHoYo::HYG::Tutorial::TutorialGraph* F22A1282E759772D()
	{
		return ((::miHoYo::HYG::Tutorial::TutorialGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + E89C5729BF3CD2D4_F22A1282E759772D_OFFSET))(this);
	}

	::System::Void FA48A07FA3B5EE50()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E89C5729BF3CD2D4_FA48A07FA3B5EE50_OFFSET))(this);
	}

	::System::Void A60CCD1416A3F790(::miHoYo::HYG::Tutorial::TutorialGraph* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tutorial::TutorialGraph*))((::PBYTE)hIl2Cpp + E89C5729BF3CD2D4_A60CCD1416A3F790_OFFSET))(this, E195662459BB85EA);
	}
};
