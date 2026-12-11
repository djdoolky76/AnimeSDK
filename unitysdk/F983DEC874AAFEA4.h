#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B3F085F569981C0F.h"

class EADD547BFCB0537C;
namespace miHoYo::HYG::LevelFlow { class CfgFlowBase; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowFork; }

#define F983DEC874AAFEA4_A55FA1A4A8540FAD_OFFSET UNITYSDK_OFFSET(0xB3ECB20)
#define F983DEC874AAFEA4__CTOR_OFFSET UNITYSDK_OFFSET(0xB3ECAA0)

inline static constexpr unsigned int F983DEC874AAFEA4_TypeDefinitionIndex = 7448;

class F983DEC874AAFEA4 : public ::B3F085F569981C0F
{
public:
	::miHoYo::HYG::LevelFlow::CfgFlowFork* A3BB5A6138E141F5; // 0x28

	::System::Void _ctor(::miHoYo::HYG::LevelFlow::CfgFlowBase* A9FF222B598023D1, ::EADD547BFCB0537C* B809A3C0F078FED2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LevelFlow::CfgFlowBase*, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + F983DEC874AAFEA4__CTOR_OFFSET))(this, A9FF222B598023D1, B809A3C0F078FED2);
	}

	::System::Void A55FA1A4A8540FAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F983DEC874AAFEA4_A55FA1A4A8540FAD_OFFSET))(this);
	}
};
