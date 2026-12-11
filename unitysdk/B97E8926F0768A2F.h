#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B0C15D335FC8D8ED.h"

class EADD547BFCB0537C;
namespace miHoYo::HYG::LevelFlow { class CfgFlowBase; }
namespace miHoYo::HYG::LevelFlow { class CfgFlowEntry; }

#define B97E8926F0768A2F_BA1BA05618137D32_OFFSET UNITYSDK_OFFSET(0xCCEE1D0)
#define B97E8926F0768A2F_F8EEE87B0DA1F7CD_OFFSET UNITYSDK_OFFSET(0xCCEE290)
#define B97E8926F0768A2F__CTOR_OFFSET UNITYSDK_OFFSET(0xCCEE150)

inline static constexpr unsigned int B97E8926F0768A2F_TypeDefinitionIndex = 16043;

class B97E8926F0768A2F : public ::B0C15D335FC8D8ED
{
public:
	::miHoYo::HYG::LevelFlow::CfgFlowEntry* A3BB5A6138E141F5; // 0x28

	::System::Void _ctor(::miHoYo::HYG::LevelFlow::CfgFlowBase* A9FF222B598023D1, ::EADD547BFCB0537C* B809A3C0F078FED2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LevelFlow::CfgFlowBase*, ::EADD547BFCB0537C*))((::PBYTE)hIl2Cpp + B97E8926F0768A2F__CTOR_OFFSET))(this, A9FF222B598023D1, B809A3C0F078FED2);
	}

	::System::Void BA1BA05618137D32()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B97E8926F0768A2F_BA1BA05618137D32_OFFSET))(this);
	}

	::System::Void F8EEE87B0DA1F7CD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B97E8926F0768A2F_F8EEE87B0DA1F7CD_OFFSET))(this);
	}
};
