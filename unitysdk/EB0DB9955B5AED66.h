#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E1707F8DE9157401.h"

namespace miHoYo::HYG::Performance { class CfgBindExternalEntityActor; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define EB0DB9955B5AED66_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xBDA69B0)
#define EB0DB9955B5AED66_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xBDA6C50)
#define EB0DB9955B5AED66_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xBDA6CD0)
#define EB0DB9955B5AED66_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xBDA69A0)
#define EB0DB9955B5AED66__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA6C60)

inline static constexpr unsigned int EB0DB9955B5AED66_TypeDefinitionIndex = 10788;

class EB0DB9955B5AED66 : public ::E1707F8DE9157401
{
public:
	::miHoYo::HYG::Performance::CfgBindExternalEntityActor* A3BB5A6138E141F5; // 0x40

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + EB0DB9955B5AED66__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0DB9955B5AED66_F062A72C76D23DBA_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0DB9955B5AED66_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0DB9955B5AED66_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB0DB9955B5AED66_E0E017132A3AE99D_OFFSET))(this);
	}
};
