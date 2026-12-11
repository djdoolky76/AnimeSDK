#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace miHoYo::HYG::Performance { class CfgAddValueToMemoryMap; }

#define B84DC4ABE2B26555_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xB8078E0)
#define B84DC4ABE2B26555_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xB80BDA0)
#define B84DC4ABE2B26555_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xB807800)
#define B84DC4ABE2B26555_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xB8077F0)
#define B84DC4ABE2B26555__CTOR_OFFSET UNITYSDK_OFFSET(0xB80BDB0)

inline static constexpr unsigned int B84DC4ABE2B26555_TypeDefinitionIndex = 9024;

class B84DC4ABE2B26555 : public ::E1707F8DE9157401
{
public:
	::miHoYo::HYG::Performance::CfgAddValueToMemoryMap* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgAddValueToMemoryMap* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgAddValueToMemoryMap*))((::PBYTE)hIl2Cpp + B84DC4ABE2B26555__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B84DC4ABE2B26555_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B84DC4ABE2B26555_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B84DC4ABE2B26555_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B84DC4ABE2B26555_BE0943A7ADF7AAAF_OFFSET))(this);
	}
};
