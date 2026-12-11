#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDOUBLEINDEXER__CTOR_OFFSET UNITYSDK_OFFSET(0x8D01600)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDoubleIndexer_TypeDefinitionIndex = 20974;

	class ConfigVarDoubleIndexer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDOUBLEINDEXER__CTOR_OFFSET))(this);
		}
	};
}
