#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgSystemDialogGroup; }

#define F78859EB855743AA_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xA878D30)
#define F78859EB855743AA_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xA878D00)
#define F78859EB855743AA_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xA879040)
#define F78859EB855743AA_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xA878D20)
#define F78859EB855743AA__CTOR_OFFSET UNITYSDK_OFFSET(0xA878D10)

inline static constexpr unsigned int F78859EB855743AA_TypeDefinitionIndex = 3340;

class F78859EB855743AA : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgSystemDialogGroup* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgSystemDialogGroup* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgSystemDialogGroup*))((::PBYTE)hIl2Cpp + F78859EB855743AA__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78859EB855743AA_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78859EB855743AA_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78859EB855743AA_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F78859EB855743AA_E0E017132A3AE99D_OFFSET))(this);
	}
};
