#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B3F085F569981C0F.h"

class EADD547BFCB0537C;
namespace miHoYo::HYG::LevelFlow { class CfgClientCustomAction; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowBase; }

#define F8669279F85422A0_A55FA1A4A8540FAD_OFFSET UNITYSDK_OFFSET(0xC1771F0)
#define F8669279F85422A0_B945268DE6BD8528_OFFSET UNITYSDK_OFFSET(0xC177370)
#define F8669279F85422A0__CTOR_OFFSET UNITYSDK_OFFSET(0xC177170)

inline static constexpr unsigned int F8669279F85422A0_TypeDefinitionIndex = 11762;

class F8669279F85422A0 : public ::B3F085F569981C0F
{
public:
	::miHoYo::HYG::LevelFlow::CfgClientCustomAction* A3BB5A6138E141F5; // 0x28

	::System::Void _ctor(::miHoYo::HYG::LevelFlow::CfgFlowBase* A9FF222B598023D1, ::EADD547BFCB0537C* B809A3C0F078FED2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LevelFlow::CfgFlowBase*, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + F8669279F85422A0__CTOR_OFFSET))(this, A9FF222B598023D1, B809A3C0F078FED2);
	}

	::System::Void A55FA1A4A8540FAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8669279F85422A0_A55FA1A4A8540FAD_OFFSET))(this);
	}

	::System::Void B945268DE6BD8528(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F8669279F85422A0_B945268DE6BD8528_OFFSET))(this, A49D34EC4D431153);
	}
};
