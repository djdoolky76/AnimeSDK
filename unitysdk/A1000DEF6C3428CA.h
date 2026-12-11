#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E523B9F50DA31F62.h"

class EADD547BFCB0537C;
namespace miHoYo::HYG::LevelFlow { class CfgFlowBase; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowEventTrigger; }

#define A1000DEF6C3428CA_B89AFC2DF9500E1D_OFFSET UNITYSDK_OFFSET(0xAB09290)
#define A1000DEF6C3428CA_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0xAB08FA0)
#define A1000DEF6C3428CA_FE74FC46F81DEEA2_OFFSET UNITYSDK_OFFSET(0xAB09050)
#define A1000DEF6C3428CA__CTOR_OFFSET UNITYSDK_OFFSET(0xAB091A0)

inline static constexpr unsigned int A1000DEF6C3428CA_TypeDefinitionIndex = 4100;

class A1000DEF6C3428CA : public ::E523B9F50DA31F62
{
public:
	::miHoYo::HYG::LevelFlow::CfgFlowEventTrigger* A3BB5A6138E141F5; // 0x38

	::System::Void _ctor(::miHoYo::HYG::LevelFlow::CfgFlowBase* A9FF222B598023D1, ::EADD547BFCB0537C* B809A3C0F078FED2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LevelFlow::CfgFlowBase*, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + A1000DEF6C3428CA__CTOR_OFFSET))(this, A9FF222B598023D1, B809A3C0F078FED2);
	}

	::System::Void FC5C1D30FA232F69()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1000DEF6C3428CA_FC5C1D30FA232F69_OFFSET))(this);
	}

	::System::Void FE74FC46F81DEEA2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1000DEF6C3428CA_FE74FC46F81DEEA2_OFFSET))(this);
	}

	::System::Void B89AFC2DF9500E1D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1000DEF6C3428CA_B89AFC2DF9500E1D_OFFSET))(this);
	}
};
