#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace miHoYo::HYG::Performance { class CfgCookDialogs; }

#define E88920C7FA17CAD5_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xAAB1340)
#define E88920C7FA17CAD5_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xAAB1E80)
#define E88920C7FA17CAD5_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xAAB1E90)
#define E88920C7FA17CAD5_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xAAB1E70)
#define E88920C7FA17CAD5__CTOR_OFFSET UNITYSDK_OFFSET(0xAAB1E60)

inline static constexpr unsigned int E88920C7FA17CAD5_TypeDefinitionIndex = 4032;

class E88920C7FA17CAD5 : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	::miHoYo::HYG::Performance::CfgCookDialogs* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgCookDialogs* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgCookDialogs*))((::PBYTE)hIl2Cpp + E88920C7FA17CAD5__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E88920C7FA17CAD5_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E88920C7FA17CAD5_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E88920C7FA17CAD5_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E88920C7FA17CAD5_E0E017132A3AE99D_OFFSET))(this);
	}
};
