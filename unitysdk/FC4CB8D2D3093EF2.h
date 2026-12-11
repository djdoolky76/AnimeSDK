#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgConfirmDialog; }

#define FC4CB8D2D3093EF2_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xBFEEE30)
#define FC4CB8D2D3093EF2_B8E9148B575E8265_OFFSET UNITYSDK_OFFSET(0xBFEF0E0)
#define FC4CB8D2D3093EF2_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xBFEF120)
#define FC4CB8D2D3093EF2_F0740CD3E84B17F9_OFFSET UNITYSDK_OFFSET(0xBFEF170)
#define FC4CB8D2D3093EF2_FFFC366A0F067510_OFFSET UNITYSDK_OFFSET(0xBFEF130)
#define FC4CB8D2D3093EF2__CTOR_OFFSET UNITYSDK_OFFSET(0xBFEF0D0)

inline static constexpr unsigned int FC4CB8D2D3093EF2_TypeDefinitionIndex = 1292;

class FC4CB8D2D3093EF2 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgConfirmDialog* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgConfirmDialog* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgConfirmDialog*))((::PBYTE)hIl2Cpp + FC4CB8D2D3093EF2__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC4CB8D2D3093EF2_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void B8E9148B575E8265()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC4CB8D2D3093EF2_B8E9148B575E8265_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC4CB8D2D3093EF2_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void FFFC366A0F067510()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC4CB8D2D3093EF2_FFFC366A0F067510_OFFSET))(this);
	}

	::System::Void F0740CD3E84B17F9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC4CB8D2D3093EF2_F0740CD3E84B17F9_OFFSET))(this);
	}
};
