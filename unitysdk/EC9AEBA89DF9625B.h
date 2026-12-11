#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F5D6CD9B3C8D0100.h"

namespace miHoYo::HYG::DOAnimation { class DOActionClipBase; }

#define EC9AEBA89DF9625B_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC3B3DE0)
#define EC9AEBA89DF9625B_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC3B3ED0)
#define EC9AEBA89DF9625B_EB7A9187AE1E467B_OFFSET UNITYSDK_OFFSET(0xC3B3FA0)
#define EC9AEBA89DF9625B_F920AB3F1B1A5A56_OFFSET UNITYSDK_OFFSET(0xC3B3EE0)
#define EC9AEBA89DF9625B__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B3EC0)

inline static constexpr unsigned int EC9AEBA89DF9625B_TypeDefinitionIndex = 12649;

class EC9AEBA89DF9625B : public ::F5D6CD9B3C8D0100
{
public:
	::miHoYo::HYG::DOAnimation::DOActionClipBase* A99157E43A0240E7; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC9AEBA89DF9625B__CTOR_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC9AEBA89DF9625B_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC9AEBA89DF9625B_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void F920AB3F1B1A5A56()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC9AEBA89DF9625B_F920AB3F1B1A5A56_OFFSET))(this);
	}

	::System::Void EB7A9187AE1E467B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC9AEBA89DF9625B_EB7A9187AE1E467B_OFFSET))(this);
	}
};
