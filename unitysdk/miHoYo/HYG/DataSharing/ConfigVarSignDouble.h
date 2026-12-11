#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSIGNDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA97E170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSIGNDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA97E160)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSignDouble_TypeDefinitionIndex = 3705;

	class ConfigVarSignDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSIGNDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSIGNDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
